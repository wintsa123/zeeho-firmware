// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_005ef810，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f3ac
// 地址：0x8f3ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0008f3ac(float *param_1,float *param_2,int param_3,float *param_4,void *param_5,
                 float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;

  memcpy(param_6,param_5,0xb8);
  iVar5 = 0;
  if (param_3 != 0) {
    pfVar1 = param_1;
    pfVar2 = param_6;
    do {
      pfVar3 = pfVar1 + 2;
      pfVar2[0x2e] = *pfVar1 + *param_2;
      pfVar2[0x2f] = *pfVar1 - *param_2;
      pfVar2[0x30] = pfVar1[1] + param_2[1];
      pfVar2[0x31] = pfVar1[1] - param_2[1];
      pfVar1 = pfVar3;
      param_2 = param_2 + 2;
      pfVar2 = pfVar2 + 4;
    } while (param_1 + (param_3 - 1U & 0xfffffffe) + 2 != pfVar3);
    iVar5 = param_3 * 8;
    pfVar1 = param_6;
    do {
      fVar6 = 0.0;
      pfVar2 = pfVar1;
      pfVar3 = (float *)&DAT_005ef810;
      fVar7 = fVar6;
      do {
        pfVar4 = pfVar3 + 2;
        fVar6 = fVar6 + *pfVar2 * *pfVar3;
        fVar7 = fVar7 + pfVar2[1] * pfVar3[1];
        pfVar2 = pfVar2 + 2;
        pfVar3 = pfVar4;
      } while (pfVar4 != (float *)0x5ef8d0);
      pfVar1 = pfVar1 + 2;
      *param_4 = fVar7;
      param_4[1] = fVar6;
      param_4 = param_4 + 2;
    } while (pfVar1 != param_6 + param_3 * 2);
  }
  memcpy(param_5,(void *)((int)param_6 + iVar5),0xb8);
  return;
}
