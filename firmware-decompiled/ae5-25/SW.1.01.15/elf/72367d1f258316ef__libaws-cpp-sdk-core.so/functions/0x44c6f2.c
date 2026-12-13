// 功能：功能未能确认；通过 local_14 + 0x20 处的函数指针间接调用。
// 名称：FUN_0044c6f2
// 地址：0x44c6f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c6f2(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c;
  uint local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  local_18 = FUN_0044ae90(local_14 + 4);
  if (*(uint *)(local_14 + 0x18) < local_18) {
    local_1c = 0;
    iVar1 = *(int *)(local_14 + 0x18);
    *(int *)(local_14 + 0x18) = iVar1 + 1;
    iVar1 = FUN_0044af58(local_14 + 4,&local_1c,iVar1);
    if (iVar1 == 0) {
      (*(code *)**(undefined4 **)(local_1c + 0x10))(local_1c,param_2,0x44c63d,0x44c6c9,param_1);
      return;
    }
  }
  (**(code **)(local_14 + 0x20))(param_2,0x817,*(undefined4 *)(local_14 + 0x1c));
  return;
}
