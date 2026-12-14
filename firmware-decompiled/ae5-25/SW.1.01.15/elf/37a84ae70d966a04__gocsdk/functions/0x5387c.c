// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00053174、FUN_00053368、FUN_00053304、FUN_00062858、FUN_000536ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005387c
// 地址：0x5387c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4
FUN_0005387c(float param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,undefined4 param_9,undefined1 param_10)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;

  if ((((param_3 == 0) || (param_2[1] != param_4)) || (param_2[6] != param_5)) ||
     (((iVar5 = param_2[2], iVar5 != param_7 || (param_1 < 0.0)) || (1.0 < param_1)))) {
    return 0xffffffff;
  }
  FUN_00053174(param_2,param_10);
  FUN_00053368(param_2,param_3);
  if ((char)param_2[0x14] == '\0') {
    iVar4 = param_2[6];
  }
  else {
    FUN_00053304(param_1,param_2);
    if (param_6 == 0) {
      param_6 = param_2[7] + param_2[4] * 4;
    }
    fVar6 = (float)FUN_00062858(*param_2,param_6,iVar5,param_8,param_9);
    if (fVar6 < 0.0) {
      return 0xffffffff;
    }
    cVar1 = *(char *)(*param_2 + 0xa4);
    *(char *)(param_2 + 0x17) = cVar1;
    fVar7 = 0.6;
    if (cVar1 == '\0') {
      fVar7 = 0.1;
    }
    if (fVar6 < (float)param_2[0x11]) {
      fVar6 = (1.0 - fVar7) * fVar6 + fVar7 * (float)param_2[0x11];
    }
    param_2[0x11] = (int)fVar6;
    if (param_2[6] < 1) {
      return 0;
    }
    iVar5 = 0;
    do {
      iVar3 = iVar5 * param_2[3] * 4;
      iVar4 = iVar5 * param_2[5] * 4;
      iVar5 = iVar5 + 1;
      FUN_000536ac(param_2,param_2[7] + iVar3,iVar4 + param_2[0xc],param_2[9] + iVar3);
      iVar4 = param_2[6];
    } while (iVar5 < iVar4);
  }
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      if (*(char *)((int)param_2 + 0x51) == '\0') {
        iVar4 = param_2[7];
      }
      else {
        iVar4 = param_2[9];
      }
      iVar3 = param_2[1] * 4 * iVar5;
      iVar2 = iVar5 * param_2[3] * 4;
      iVar5 = iVar5 + 1;
      memcpy((void *)(iVar3 + param_3),(void *)(iVar2 + iVar4),param_2[1] * 4);
    } while (iVar5 < param_2[6]);
  }
  return 0;
}
