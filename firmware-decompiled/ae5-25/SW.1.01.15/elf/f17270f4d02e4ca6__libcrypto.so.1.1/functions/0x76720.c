// 功能：功能未能确认；函数体调用了 FUN_00067b20。
// 名称：FUN_00076720
// 地址：0x76720
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00076720(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = *(int *)*param_1;
  iVar2 = ((int *)*param_1)[1];
  if (((int)(*(uint *)(param_4 + 0x14) << 0x1f) < 0) && (iVar1 == 0 && iVar2 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    if ((*(uint *)(param_4 + 0x14) & 2) != 0) {
      if (iVar2 < 0) {
        bVar4 = iVar1 != 0;
        iVar1 = -iVar1;
        uVar3 = 1;
        iVar2 = -iVar2 - (uint)bVar4;
      }
      else {
        uVar3 = 0;
      }
    }
    uVar3 = FUN_00067b20(param_2,iVar2,iVar1,iVar2,uVar3);
  }
  return uVar3;
}
