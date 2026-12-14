// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_r8、avio_seek、avio_read，操作全局量 LAB_0006c5fc、DAT_000bf9b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c5e8
// 地址：0x6c5e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c5e8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;

  iVar6 = 0;
LAB_0006c5fc:
  iVar1 = avio_feof(param_2);
  do {
    if (iVar1 != 0) {
      return 0xbebbb1b7;
    }
    uVar2 = avio_r8(param_2);
    if (uVar2 == 6) {
      iVar6 = 1;
    }
    else {
      if (uVar2 == (byte)(&DAT_000bf9b0)[iVar6]) break;
      iVar6 = 0;
    }
    iVar1 = avio_feof(param_2);
  } while( true );
  iVar6 = iVar6 + 1;
  if (iVar6 == 4) {
    lVar8 = avio_seek(param_2,1,0,0,1);
    *(longlong *)(param_1 + 4) = lVar8 + -4;
    *param_1 = 0x342b0e06;
    avio_read(param_2,param_1 + 1,0xc);
    uVar2 = avio_r8(param_2);
    if ((uVar2 & 0x80) == 0) {
      uVar7 = (int)uVar2 >> 0x1f;
      uVar5 = 0;
    }
    else {
      uVar3 = uVar2 & 0x7f;
      if (8 < uVar3) {
        param_1[6] = 0xbebbb1b7;
        param_1[7] = 0xffffffff;
        return 0;
      }
      iVar6 = uVar3 - 1;
      uVar2 = 0;
      uVar7 = 0;
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar6 = iVar6 + -1;
          uVar4 = avio_r8(param_2);
          uVar3 = uVar2 >> 0x18;
          uVar2 = uVar2 << 8 | uVar4;
          uVar7 = uVar7 << 8 | uVar3 | (int)uVar4 >> 0x1f;
        } while (iVar6 != -1);
        uVar5 = 0xffffffff;
        if ((uVar2 & uVar7) != 0xffffffff) {
          uVar5 = 0;
        }
      }
    }
    param_1[6] = uVar2;
    param_1[7] = uVar7;
    return uVar5;
  }
  goto LAB_0006c5fc;
}
