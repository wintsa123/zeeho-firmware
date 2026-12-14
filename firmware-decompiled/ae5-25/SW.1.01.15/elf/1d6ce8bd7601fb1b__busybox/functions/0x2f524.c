// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f464、FUN_0002f4b4、FUN_0002f3ec、FUN_0008b908、FUN_00090a7a，使用字符串 "line = %u; "，并访问全局量 DAT_000a53cf，根据条件分支处理。
// 名称：FUN_0002f524
// 地址：0x2f524
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f524(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_34 [16];

  FUN_0002f464(param_1,1);
  if (param_2 != 0) {
    FUN_0002f4b4(1);
  }
  FUN_0002f3ec("line = %u;\n",*(undefined1 *)(param_1 + 0x10));
  iVar11 = 0;
  do {
    cVar1 = *(char *)((uint)(byte)(&DAT_000a53cf)[iVar11 * 2] + param_1 + 0x11);
    if (cVar1 == '\0') {
      FUN_0008b908(auStack_34,"<undef>");
    }
    else {
      FUN_00090a7a(cVar1,auStack_34,0);
    }
    iVar8 = iVar11 + 1;
    uVar2 = FUN_00097996(&DAT_000a96a9,iVar11);
    FUN_0002f3ec("%s = %s;",uVar2,auStack_34);
    iVar11 = iVar8;
  } while (iVar8 != 0xf);
  pbVar9 = &DAT_000a2f30;
  FUN_0002f3ec("min = %u; time = %u;",*(undefined1 *)(param_1 + 0x17),
               *(undefined1 *)(param_1 + 0x16));
  FUN_0002f50c();
  uVar6 = 0;
  iVar11 = 0;
  do {
    uVar10 = (uint)pbVar9[1];
    if (-1 < (int)(uVar10 << 0x1c)) {
      uVar4 = (uint)*pbVar9;
      if (uVar4 != uVar6) {
        FUN_0002f50c();
      }
      if (uVar4 < 4) {
        puVar5 = (uint *)(uint)(byte)(&DAT_000a9ce4)[uVar4];
      }
      else {
        puVar5 = (uint *)0x0;
      }
      if (uVar4 < 4) {
        puVar5 = (uint *)((int)puVar5 + param_1);
      }
      uVar7 = (uint)*(ushort *)(pbVar9 + 2);
      if (*(ushort *)(pbVar9 + 2) == 0) {
        uVar7 = *(uint *)(pbVar9 + 4);
      }
      uVar6 = uVar4;
      if ((uVar7 & *puVar5) == *(uint *)(pbVar9 + 4)) {
        if ((param_2 != 0) || ((int)(uVar10 << 0x1e) < 0)) {
          uVar2 = FUN_00097996("evenp",iVar11);
          puVar3 = &DAT_000adc83;
LAB_0002f5e2:
          FUN_0002f3ec(puVar3,uVar2);
        }
      }
      else if (param_2 == 0) {
        if ((uVar10 & 5) == 5) goto LAB_0002f61a;
      }
      else if ((int)(uVar10 << 0x1d) < 0) {
LAB_0002f61a:
        uVar2 = FUN_00097996("evenp",iVar11);
        puVar3 = &DAT_000adc82;
        goto LAB_0002f5e2;
      }
    }
    iVar11 = iVar11 + 1;
    pbVar9 = pbVar9 + 8;
    if (iVar11 == 0x59) {
      FUN_0002f50c();
      return;
    }
  } while( true );
}
