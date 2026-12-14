// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_001dc920、UNK_0012fae0，根据条件分支处理，读写参数对象字段，使用常量 0x12f880、0x130020、0xfffffff。
// 名称：FUN_0012f680
// 地址：0x12f680
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0012f680(undefined4 *param_1,uint *param_2,uint *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  if (param_2 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    if ((DAT_001dc920 & 1) == 0) {
      uVar7 = 0x12f880;
      pcVar6 = FUN_0012f760;
    }
    else {
      uVar7 = 0x130020;
      pcVar6 = (code *)&UNK_0012fae0;
    }
    uVar1 = *(undefined1 *)((int)param_2 + 0xb);
    uVar3 = param_2[3];
    param_1[5] = *param_2 & 0xfffffff;
    param_1[6] = uVar2 & 0xffffffc;
    param_1[7] = CONCAT13(uVar1,(int3)uVar4) & 0xffffffc;
    param_1[8] = uVar3 & 0xffffffc;
    *param_3 = (uint)pcVar6 | 1;
    param_3[1] = uVar7 | 1;
    uVar5 = 1;
  }
  return uVar5;
}
