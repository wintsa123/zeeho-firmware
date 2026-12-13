// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8bee
// 地址：0xf8bee
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000f8bee(undefined4 param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;

  *(short *)(param_3 + 0x10) = *(short *)(param_3 + 0x10) + 3;
  bVar4 = 0;
  pbVar5 = param_2;
  iVar6 = param_3;
  do {
    puVar1 = (undefined1 *)FUN_00037f10(&DAT_00057fa4,0);
    uVar3 = extraout_r3;
    if (puVar1 == (undefined1 *)0x0) {
      iVar2 = FUN_000f856e();
      if (iVar2 == 0) {
        return 0;
      }
      puVar1 = (undefined1 *)(*(code *)0x50)(&DAT_00057fb0);
      DAT_00057f90 = DAT_00057f90 + 1;
      uVar3 = extraout_r3_00;
      if (puVar1 == (undefined1 *)0x0) {
        return 0;
      }
    }
    *puVar1 = (char)*(undefined2 *)(param_3 + 0x10);
    puVar1[1] = (char)((ushort)*(undefined2 *)(param_3 + 0x10) >> 8);
    puVar1[2] = (char)param_1;
    puVar1[3] = (*param_2 & 1) * '\x10' + 0xf | (param_2[2] & 1) << 5;
    puVar1[4] = 0;
    thunk_EXT_FUN_100b83c8
              (puVar1 + 5,*(undefined4 *)(param_3 + 8),*(undefined2 *)(param_3 + 0x10),uVar3,param_1
               ,pbVar5,iVar6);
    FUN_000d0010(puVar1,&DAT_00057fb0);
    bVar4 = bVar4 + 1;
    DAT_00057f96 = DAT_00057f96 + 1;
    DAT_00057f8c = DAT_00057f8c + 1;
    if (2 < bVar4) {
      return 1;
    }
  } while( true );
}
