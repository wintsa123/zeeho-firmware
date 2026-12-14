// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_asprintf、FUN_000387a8、av_calloc，使用字符串 "in%d:%c%d"，并访问全局量 DAT_00082350，根据条件分支处理。
// 名称：FUN_00021910
// 地址：0x21910
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00021910(int param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined1 *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined1 *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar7 = *(int *)(param_1 + 0x2c);
  for (uVar6 = 0; puVar2 = (uint *)(iVar7 + 4), uVar6 < *(uint *)(iVar7 + 0xc); uVar6 = uVar6 + 1) {
    iVar4 = 0;
    puVar5 = &DAT_00082350;
    while( true ) {
      uVar3 = 0;
      while( true ) {
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        if (*puVar2 <= uVar3) break;
        local_54 = 0;
        uStack_50 = 0x35439;
        local_4c = &LAB_0003533c_1;
        local_64 = 0;
        local_44 = 0;
        uStack_40 = 0x35471;
        local_34 = (undefined1 *)0x0;
        local_3c = 0;
        uStack_30 = 0;
        iStack_60 = iVar4;
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_48 = uVar1;
        uStack_38 = uVar1;
        uStack_2c = uVar1;
        local_64 = av_asprintf("in%d:%c%d",uVar6,*puVar5,uVar3);
        FUN_000387a8(*(undefined4 *)(param_1 + 0x18),param_1 + 0x18,0xc,param_1 + 0xc,param_1 + 0x10
                     ,&local_64);
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
        uVar3 = uVar3 + 1;
      }
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
      if (iVar4 != 0) break;
      iVar4 = 1;
    }
  }
  iVar4 = 0;
  puVar5 = &DAT_00082350;
  while( true ) {
    uVar6 = 0;
    while( true ) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      if (*puVar2 <= uVar6) break;
      local_64 = 0;
      local_34 = &LAB_000351f0_1;
      local_3c = 0;
      local_54 = 0;
      uStack_38 = 0x35529;
      local_4c = (undefined1 *)0x0;
      local_44 = 0;
      uStack_30 = 0;
      iStack_60 = iVar4;
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_50 = uVar1;
      uStack_48 = uVar1;
      uStack_40 = uVar1;
      uStack_2c = uVar1;
      local_64 = av_asprintf("out:%c%d",*puVar5);
      FUN_000387a8(*(undefined4 *)(param_1 + 0x28),param_1 + 0x28,4,param_1 + 0x1c,param_1 + 0x20,
                   &local_64);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
      uVar6 = uVar6 + 1;
    }
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
    if (iVar4 != 0) break;
    iVar4 = 1;
  }
  iVar4 = av_calloc(*(undefined4 *)(param_1 + 0x18),0x418,uVar6);
  *(int *)(iVar7 + 0x28) = iVar4;
  if (iVar4 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}
