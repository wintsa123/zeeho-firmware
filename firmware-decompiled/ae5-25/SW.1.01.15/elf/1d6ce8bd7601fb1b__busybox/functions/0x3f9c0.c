// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_0001ada0、FUN_000851ec、FUN_0008a950，使用字符串 "Setting up swapspace version 1, size = %llu b…"，并访问全局量 DAT_000a750b，读写参数对象字段。
// 名称：FUN_0003f9c0
// 地址：0x3f9c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f9c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  local_44 = &DAT_000a750b;
  FUN_000911d4(param_2,&DAT_000ac298,&local_44);
  iVar3 = DAT_000d91f4 * 4;
  uVar1 = FUN_0009777e(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),1);
  uVar5 = FUN_0001ada0(uVar1,*(undefined4 *)(param_2 + iVar3 + 4),1);
  uVar6 = FUN_000851ec();
  uVar2 = (uint)uVar6;
  iVar3 = (uint)uVar5 - uVar2;
  iVar4 = (int)((ulonglong)uVar5 >> 0x20) - (uint)((uint)uVar5 < uVar2);
  FUN_0008a950("Setting up swapspace version 1, size = %llu bytes\n",(int)((ulonglong)uVar6 >> 0x20)
               ,iVar3,iVar4);
  FUN_00080e00(uVar1,&DAT_000d9228,0x400);
  DAT_000d9228 = 1;
  DAT_000d922c = FUN_0008f66c(iVar3,iVar4,uVar2,0);
  FUN_00080560(&DAT_000d9234);
  FUN_000806a8(auStack_40,&DAT_000d9234);
  FUN_0008a950("UUID=%.8s-%.4s-%.4s-%.4s-%.12s\n",auStack_40,auStack_38,auStack_34,auStack_30,
               auStack_2c);
  FUN_000907ae(&DAT_000d9244,local_44,0x10);
  FUN_00080e00(uVar1,&DAT_000d9228,0x204);
  FUN_00080db4(uVar1,extraout_r1,uVar2 - 10,0,0);
  FUN_00080e00(uVar1,"SWAPSPACE2%cetpriority",10);
  FUN_0009ebda(uVar1);
  return 0;
}
