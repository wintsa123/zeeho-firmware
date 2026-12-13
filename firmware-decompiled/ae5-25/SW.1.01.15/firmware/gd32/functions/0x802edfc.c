// 功能：按编号和方向从映射表查找通道描述符，使用输出参数指示是否查找成功。
// 名称：FUN_0802edfc
// 地址：0x802edfc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0802edfc(uint param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;

  *param_3 = 0;
  iVar2 = *_DAT_20006aa4;
  if (param_1 < 6) {
    if (param_2 == 1) {
      bVar1 = *(byte *)(param_1 + 0x20006be8);
      if (bVar1 != 0xff) {
        *param_3 = 1;
        return iVar2 + (uint)bVar1 * 0x44;
      }
    }
    else if ((param_2 == 0) && (*(char *)(param_1 + 0x20006be8) != -1)) {
      iVar2 = iVar2 + (uint)*(byte *)(param_1 + 0x20006bea) * 0x44;
      *param_3 = 1;
    }
  }
  return iVar2;
}
