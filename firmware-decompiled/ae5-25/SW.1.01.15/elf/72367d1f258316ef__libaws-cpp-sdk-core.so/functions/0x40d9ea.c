// 功能：功能未能确认；可见对 aws_hash_table_find 的调用。
// 名称：FUN_0040d9ea
// 地址：0x40d9ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d9ea(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;

  if ((*(int *)(param_1 + 0x94) == 0) ||
     (cVar1 = (**(code **)(param_1 + 0x94))(param_2,*(undefined4 *)(param_1 + 0x98)),
     cVar1 == '\x01')) {
    local_c = 0;
    iVar2 = aws_hash_table_find(&DAT_006893e8,param_2,&local_c);
    if ((iVar2 == -1) || (local_c != 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
