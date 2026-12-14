// 功能：QCA6125 补丁 0x51dc4，检查表、记录指针和输入是否有效，通过 0x13968 槽查询记录并在临界区处理匹配结果。
// 名称：FUN_00117444
// 地址：0x117444
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51dc4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00117444(int *param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (((param_2 == 0) || (param_1 == (int *)0x0)) || (*param_1 == 0)) {
    return 0xff;
  }
  iVar3 = (*(code *)*_DAT_00051e64)(param_1);
  puVar2 = _DAT_00051e5c;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_00051e5c = *_DAT_00051e5c << 1 | uVar4;
  disableIRQinterrupts();
  if (iVar3 < (int)(*(byte *)((int)param_1 + 5) - 1)) {
    func_0x00055d7c(*param_1 + iVar3 * 8,*param_1 + iVar3 * 8 + 8,
                    ((uint)*(byte *)((int)param_1 + 5) - iVar3) * 8 + -8);
  }
  if (iVar3 != 0xff) {
    *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + -1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar2 & 1) == 1);
  }
  *puVar2 = *puVar2 >> 1;
  return iVar3;
}
