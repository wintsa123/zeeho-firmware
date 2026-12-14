// 功能：QCA6125 补丁 0x4475c，按类型是否为 7 及 +0x60 状态选择常规处理或提取排队消息，按条件同步并清理缓存字段。
// 名称：FUN_00109ddc
// 地址：0x109ddc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4475c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109ddc(int param_1,short *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  if ((param_1 != 7) || (*(int *)(_DAT_000447b8 + 0x60) == 0)) {
    func_0x00056124(param_1,param_2);
    return;
  }
  iVar3 = (*(code *)*_DAT_000447c0)(_DAT_000447bc);
  if (iVar3 != 0) {
    *param_2 = *(short *)(iVar3 + 2) + 4;
    puVar2 = _DAT_000447c8;
    puVar1 = _DAT_000447c4;
    if ((*(char *)(iVar3 + 10) == '\0') && (*(char *)(iVar3 + 0xb) == '\0')) {
      *(undefined1 *)(iVar3 + 7) = *_DAT_000447c8;
      *puVar2 = 0;
      return;
    }
    *(undefined1 *)(iVar3 + 7) = *_DAT_000447c4;
    *puVar1 = 0;
  }
  return;
}
