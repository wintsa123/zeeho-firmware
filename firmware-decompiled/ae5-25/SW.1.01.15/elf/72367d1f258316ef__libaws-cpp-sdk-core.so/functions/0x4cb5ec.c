// 功能：功能未能确认；可见对 __errno_location、CARRY4 的调用。
// 名称：FUN_004cb5ec
// 地址：0x4cb5ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cb5ec(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  while( true ) {
    if (param_3 <= (uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10))) {
      return 0;
    }
    iVar6 = *(int *)(param_2 + 0x10);
    iVar7 = *(int *)(param_2 + 0x14);
    piVar2 = __errno_location();
    *piVar2 = 0;
    uVar3 = FUN_004a4304(param_2,param_1,(iVar6 - iVar7) + param_3);
    if (uVar3 == 0) {
      FUN_004f35f8(param_1 + 0x6f0);
    }
    uVar4 = FUN_004f4f40(uVar3);
    cVar1 = FUN_004fbab4(uVar4);
    if (cVar1 != '\x01') break;
    uVar5 = *(uint *)(param_1 + 0x6d8);
    *(uint *)(param_1 + 0x6d8) = uVar3 + uVar5;
    *(uint *)(param_1 + 0x6dc) =
         ((int)uVar3 >> 0x1f) + *(int *)(param_1 + 0x6dc) + (uint)CARRY4(uVar3,uVar5);
  }
  return 0xffffffff;
}
