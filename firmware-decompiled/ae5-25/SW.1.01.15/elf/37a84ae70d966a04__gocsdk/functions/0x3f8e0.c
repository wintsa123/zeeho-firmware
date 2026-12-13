// 功能：功能未能确认；通过 *piVar2 + 0x10 处的函数指针间接调用。
// 名称：FUN_0003f8e0
// 地址：0x3f8e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int * FUN_0003f8e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0004587c();
  (**(code **)(*piVar2 + 0x10))(piVar2,param_1,param_1,param_1,0,0,0);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x88))(piVar2);
  (**(code **)*puVar3)(puVar3,0);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x84))(piVar2);
  (**(code **)*puVar3)(puVar3,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x78))(piVar2);
  (**(code **)(*piVar4 + 0x24))(piVar4,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x78))(piVar2);
  (**(code **)(*piVar4 + 8))(piVar4,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x78))(piVar2);
  (**(code **)(*piVar4 + 0x18))(piVar4,2);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x78))(piVar2);
  (**(code **)*puVar3)(puVar3,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x8c))(piVar2);
  (**(code **)(*piVar4 + 8))(piVar4,3);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x8c))(piVar2);
  (**(code **)*puVar3)(puVar3,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2);
  (**(code **)(*piVar4 + 0x30))(piVar4,0,0xff);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2);
  (**(code **)(*piVar4 + 0x10))(piVar4,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2);
  (**(code **)(*piVar4 + 0x18))(piVar4,3);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2);
  (**(code **)(*piVar4 + 0x20))(piVar4,8);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2);
  (**(code **)(*piVar4 + 0x28))(piVar4,0);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x80))(piVar2);
  (**(code **)*puVar3)(puVar3,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return piVar2;
}
