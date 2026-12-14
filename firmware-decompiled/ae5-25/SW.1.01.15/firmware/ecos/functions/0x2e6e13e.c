// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e687fe、FUN_ram_02e68ab4、FUN_ram_02e68aaa、FUN_ram_02e68ad0、FUN_ram_02e68ac0，使用字符串 "Calibration idle thread"，读写参数对象字段。
// 名称：FUN_ram_02e6e13e
// 地址：0x2e6e13e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e13e(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  longlong lVar4;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [48];

  FUN_ram_02e687fe(1,FUN_ram_02e68c3c,0,"Calibration idle thread",unaff_gp + 0x5f40,0x444,&local_4c,
                   unaff_gp + 0x6388);
  uVar1 = FUN_ram_02e68ab4();
  FUN_ram_02e68aaa(uVar1,&local_54);
  FUN_ram_02e68ad0(local_54,FUN_ram_02e6e130,local_4c,&local_50,auStack_48);
  uVar1 = local_50;
  lVar4 = FUN_ram_02e68ac0();
  FUN_ram_02e68b0a(uVar1,(int)((ulonglong)lVar4 >> 0x20),lVar4 + 10,0,0);
  FUN_ram_02e68b16(local_50);
  iVar3 = *(int *)(unaff_gp + 0x37c0);
  FUN_ram_02e688b8();
  uVar1 = FUN_ram_02e688d0();
  uVar2 = FUN_ram_02e688b8();
  FUN_ram_02e688c4(uVar2,2);
  FUN_ram_02e6887e(local_4c);
  uVar2 = FUN_ram_02e688b8();
  FUN_ram_02e688c4(uVar2,uVar1);
  *param_1 = *(int *)(unaff_gp + 0x37c0) - iVar3;
  FUN_ram_02e68afe(local_50);
  FUN_ram_02e6889a(local_4c);
  FUN_ram_02e68848(local_4c);
  return;
}
