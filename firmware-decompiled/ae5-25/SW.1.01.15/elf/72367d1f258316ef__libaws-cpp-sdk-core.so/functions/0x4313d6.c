// 功能：功能未能确认；函数体调用了 FUN_00431000、FUN_004312bc。
// 名称：FUN_004313d6
// 地址：0x4313d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004313d6(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_9;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
  iVar1 = FUN_00431000(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),uVar2,
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x20),uVar2,&local_9);
  if (iVar1 == 0) {
    if (local_9 == '\x01') {
      uVar2 = FUN_004312bc(param_1,8);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
