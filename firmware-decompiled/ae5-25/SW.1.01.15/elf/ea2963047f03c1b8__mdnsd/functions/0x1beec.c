// 功能：功能未能确认；函数体调用了 FUN_00033258、FUN_0003330c。
// 名称：FUN_0001beec
// 地址：0x1beec
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_0001beec(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  FUN_00033258(param_1,"mDNS_RemoveRecordFromService",param_3,param_4,param_4);
  piVar1 = (undefined4 *)(param_2 + 0xc);
  piVar3 = (int *)*(int *)(param_2 + 0xc);
  do {
    if (piVar3 == (int *)0x0) {
      uVar2 = 0xfffefffb;
LAB_0001bf2a:
      FUN_0003330c(param_1,"mDNS_RemoveRecordFromService");
      return uVar2;
    }
    if (piVar3 == (int *)param_3) {
      piVar3[0x12] = param_4;
      piVar3[0x13] = param_5;
      *piVar1 = *(undefined4 *)*piVar1;
      uVar2 = FUN_00019928(param_1,piVar3 + 2,0);
      goto LAB_0001bf2a;
    }
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  } while( true );
}
