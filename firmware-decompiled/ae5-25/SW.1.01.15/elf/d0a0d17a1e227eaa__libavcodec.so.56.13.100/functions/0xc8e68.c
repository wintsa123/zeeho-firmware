// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000c8e92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8e68
// 地址：0xc8e68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8e68(undefined1 *param_1,int param_2,short *param_3,int param_4,int param_5,int param_6
                 )

{
  short *psVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;

  if ((0 < param_6) && (0 < param_5)) {
    iVar6 = 0;
LAB_000c8e92:
    do {
      puVar3 = param_1;
      psVar4 = param_3;
      do {
        while( true ) {
          uVar5 = (int)*psVar4 + 0x80;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = -0x80 - *psVar4 >> 0x1f;
          }
          *puVar3 = (char)uVar5;
          uVar5 = (int)psVar4[1] + 0x80;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = -0x80 - psVar4[1] >> 0x1f;
          }
          puVar3[1] = (char)uVar5;
          uVar5 = (int)psVar4[2] + 0x80;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = -0x80 - psVar4[2] >> 0x1f;
          }
          puVar3[2] = (char)uVar5;
          psVar1 = psVar4 + 3;
          uVar5 = (int)*psVar1 + 0x80;
          if ((uVar5 & 0xffffff00) == 0) break;
          puVar2 = puVar3 + 4;
          psVar4 = psVar4 + 4;
          puVar3[3] = (char)(-0x80 - *psVar1 >> 0x1f);
          puVar3 = puVar2;
          if (puVar2 == param_1 + (param_5 - 1U & 0xfffffffc) + 4) {
            iVar6 = iVar6 + 1;
            param_1 = param_1 + param_2;
            param_3 = param_3 + param_4;
            if (param_6 == iVar6) {
              return;
            }
            goto LAB_000c8e92;
          }
        }
        puVar3[3] = (char)uVar5;
        puVar3 = puVar3 + 4;
        psVar4 = psVar4 + 4;
      } while (param_1 + (param_5 - 1U & 0xfffffffc) + 4 != puVar3);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    } while (param_6 != iVar6);
  }
  return;
}
