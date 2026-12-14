// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000911d4、FUN_000902b2、FUN_000988b6、FUN_00090ace，使用字符串 "^qo:f:p:t:"，并访问全局量 DAT_000bcdf3，根据条件分支处理。
// 名称：FUN_0007d148
// 地址：0x7d148
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d148(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined *puVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;

  FUN_0008b6e8(&local_a0,0,0x80);
  iVar1 = FUN_000911d4(param_2,"^qo:f:p:t:",&local_a4,&local_a8,&local_ac,&local_b0);
  if (iVar1 << 0x1e < 0) {
    local_9c = FUN_000902b2(local_a4);
    local_a0 = local_a0 | 0x8001;
  }
  if (iVar1 << 0x1d < 0) {
    local_98 = FUN_000902b2(local_a8);
    local_a0 = local_a0 | 2;
  }
  if (iVar1 << 0x1c < 0) {
    local_88 = FUN_000902b2(local_ac);
    local_a0 = local_a0 | 0x20;
  }
  if (iVar1 << 0x1b < 0) {
    local_74 = FUN_000902b2(local_b0);
    local_a0 = local_a0 | 0x4000;
  }
  iVar2 = FUN_000988b6(&local_a0);
  if (iVar2 < 0) {
    FUN_00090ace();
  }
  if (-1 < iVar1 << 0x1f) {
    puVar5 = &DAT_000bcdf3;
    uVar11 = local_8c;
    FUN_0008a950("    mode:         %d\n-o  offset:       %ld us\n-f  freq.adjust:  %ld (65536 = 1ppm)\n    maxerror:     %ld\n    esterror:     %ld\n    status:       %d ("
                 ,local_a0,local_9c,local_98,local_94,local_90,local_8c);
    puVar6 = &DAT_000a559c;
    puVar7 = &DAT_000a750b;
    uVar9 = local_94;
    uVar10 = local_90;
    while( true ) {
      uVar4 = (uint)*puVar6;
      if (uVar4 == 0) break;
      puVar8 = puVar7;
      if ((uVar4 & local_8c) != 0) {
        puVar8 = &DAT_000b11d8;
        FUN_0008a950("%s%s",puVar7,puVar5,uVar4,uVar9,uVar10,uVar11);
      }
      iVar1 = FUN_0008b934(puVar5);
      puVar5 = puVar5 + iVar1 + 1;
      puVar6 = puVar6 + 1;
      puVar7 = puVar8;
    }
    if (iVar2 < 6) {
      pcVar3 = (char *)FUN_00097996("clock synchronized",iVar2);
    }
    else {
      pcVar3 = "error";
    }
    FUN_0008a950(")\n-p  timeconstant: %ld\n    precision:    %ld us\n    tolerance:    %ld\n-t  tick:         %ld us\n    time.tv_sec:  %ld\n    time.tv_usec: %ld\n    return value: %d (%s)\n"
                 ,local_88,local_84,uStack_80,local_74,local_7c,local_78,iVar2,pcVar3);
  }
  return 0;
}
