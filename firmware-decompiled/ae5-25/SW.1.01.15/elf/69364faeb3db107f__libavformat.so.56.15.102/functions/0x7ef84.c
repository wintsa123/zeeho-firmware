// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、avio_feof，操作全局量 LAB_0007efb2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007ef84
// 地址：0x7ef84
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0007ef84(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 uStack_119;
  byte local_118 [260];

  pbVar3 = local_118;
  puVar6 = &uStack_119;
  iVar5 = 0;
  do {
    iVar1 = avio_r8(param_1);
    if (iVar1 == 0) break;
    if (iVar1 == 10) {
      local_118[iVar5] = 0;
      iVar5 = avio_feof(param_1);
      uVar2 = -(uint)(iVar5 != 0);
      goto LAB_0007efb2;
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = (char)iVar1;
  } while (iVar5 != 0xff);
  uVar2 = 0xffffffff;
  local_118[iVar5] = 0;
LAB_0007efb2:
  uVar4 = (uint)local_118[0];
  *param_2 = *param_2 | uVar2;
  if (uVar4 - 0x30 < 10) {
    uVar2 = 0;
    while( true ) {
      iVar5 = uVar2 * 10 + uVar4;
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
      uVar2 = iVar5 - 0x30;
      if (9 < uVar4 - 0x30) break;
      if (0xccccccb < uVar2) {
        *param_2 = 0xffffffff;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
