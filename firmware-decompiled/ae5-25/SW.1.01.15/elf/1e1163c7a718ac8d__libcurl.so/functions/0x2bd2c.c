// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN_0004647c、curl_msnprintf，操作全局量 LAB_0002bd5c、DAT_0005b608，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bd2c
// 地址：0x2bd2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002bd2c(char *param_1,size_t param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  undefined1 *puVar6;
  undefined1 *puVar7;

  puVar7 = param_4;
  if (param_2 == 0) {
    sVar2 = strlen(param_1);
    param_2 = sVar2;
    if (0xfe < sVar2) {
      param_2 = 0xff;
    }
    if (sVar2 == 0) goto LAB_0002bd5c;
  }
  else {
    if (0xfe < param_2) {
      param_2 = 0xff;
    }
  }
  sVar2 = param_2;
  pcVar5 = param_1;
  puVar6 = param_4;
  do {
    pcVar4 = pcVar5 + 1;
    uVar1 = FUN_0004647c(*pcVar5);
    *puVar6 = uVar1;
    pcVar5 = pcVar4;
    puVar6 = puVar6 + 1;
  } while (pcVar4 != param_1 + sVar2);
  param_4 = param_4 + sVar2;
LAB_0002bd5c:
  iVar3 = curl_msnprintf(param_4,7,&DAT_0005b608,param_3,puVar7);
  return iVar3 + sVar2;
}
