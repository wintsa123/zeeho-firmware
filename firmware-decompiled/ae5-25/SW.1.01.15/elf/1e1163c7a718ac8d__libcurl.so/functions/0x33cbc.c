// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033cbc
// 地址：0x33cbc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033cbc(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar5 = (byte *)(param_1 + param_2);
  sVar1 = strlen(param_3);
  pbVar3 = (byte *)(param_1 + 2);
  if ((pbVar3 < pbVar5) && (*(byte *)(param_1 + 2) - 0x30 < 10)) {
    do {
      pbVar4 = pbVar3;
      pbVar3 = pbVar4 + 1;
      if (pbVar5 == pbVar3) {
        return 0;
      }
    } while (*pbVar3 - 0x30 < 10);
    if (*pbVar3 != 0x20) {
      return 0;
    }
    pbVar3 = pbVar4 + 2;
  }
  if (((pbVar5 < pbVar3 + sVar1) || (iVar2 = curl_strnequal(pbVar3,param_3,sVar1), iVar2 == 0)) ||
     ((pbVar3[sVar1] != 0x20 && (pbVar5 != pbVar3 + sVar1 + 2)))) {
    return 0;
  }
  return 1;
}
