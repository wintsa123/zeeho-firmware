// 功能：功能未能确认；函数体调用了 FUN_00489050、FUN_00484d36。
// 名称：FUN_00487198
// 地址：0x487198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00487198(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *local_10;
  int local_c;

  local_10 = (int *)0x0;
  iVar1 = FUN_00489050(param_1,&local_10);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_00484d36(param_3,&local_1c);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      for (local_c = 0; local_c < (int)(uint)*(byte *)(local_10 + 1); local_c = local_c + 1) {
        iVar1 = FUN_0048832c(*(undefined4 *)(local_c * 4 + *local_10),param_2,param_3);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_0048548a(&local_1c);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
