// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000672d0、FUN_0009c6cc、FUN_00097726、FUN_0008b878、FUN_0009c91e，使用字符串 "error getting response"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000672ec
// 地址：0x672ec
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_000672ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;

  FUN_000672d0();
  iVar3 = DAT_000d9a80;
  pbVar8 = (byte *)(DAT_000d9a80 + 0x70);
  iVar5 = FUN_0009c6cc(pbVar8,0x1000,param_1,&DAT_000d9a80,param_4);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("error getting response");
  }
  *(undefined1 *)(iVar3 + 0x50) = 0;
  puVar6 = (undefined1 *)FUN_0008b878(pbVar8,10);
  uVar1 = *puVar6;
  pbVar4 = pbVar8;
  while( true ) {
    pbVar7 = pbVar4;
    bVar2 = *pbVar7;
    if (bVar2 == 0) break;
    pbVar4 = pbVar7 + 1;
    if (bVar2 < 0x20) {
      if (bVar2 != 9) break;
      *pbVar7 = 0x20;
    }
  }
  *pbVar7 = 0;
  if ((param_2 != 0) && (DAT_000d9a98 << 0x1d < 0)) {
    FUN_0009c91e(&DAT_000d9000,param_2,pbVar8);
  }
  return uVar1;
}
