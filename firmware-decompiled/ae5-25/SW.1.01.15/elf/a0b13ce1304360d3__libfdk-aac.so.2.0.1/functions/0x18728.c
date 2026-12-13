// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00018728
// 地址：0x18728
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00018728(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if ((param_1[0xc] & 0x4300U) != 0) {
    iVar3 = *param_1;
    iVar2 = iVar3;
    if (7 < iVar3) {
      iVar2 = 8;
    }
    if (0 < iVar3) {
      iVar3 = 0;
      piVar1 = param_1 + 0x144;
      do {
        iVar3 = iVar3 + 1;
        if (*piVar1 != 0) {
          **(undefined2 **)(*piVar1 + 0x30) = 0;
        }
        piVar1 = piVar1 + 1;
      } while (iVar3 < iVar2);
      return;
    }
  }
  return;
}
