// 功能：将单线消息标识和数据组合到临时缓冲区，处理发送并记录 TX 内容。
// 名称：FUN_0801ea58
// 地址：0x801ea58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ea58(undefined1 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 auStack_2f [35];

  local_30 = param_1;
  FUN_0802028c(auStack_2f);
  auStack_2f[param_3] = 1;
  auStack_2f[param_3 + 1] = 10;
  auStack_2f[param_3 + 2] = 0x41;
  auStack_2f[param_3 + 3] = 0x83;
  auStack_2f[param_3 + 4] = 0x26;
  uVar1 = FUN_0801e966(&local_30,param_3 + 6U & 0xff);
  auStack_2f[param_3 + 5] = uVar1;
  param_3 = param_3 + 7;
  FUN_0801e944(&local_30,param_3);
  iVar2 = FUN_080202b2(&local_30,0x20001914,param_3);
  if (iVar2 != 0) {
    FUN_0802028c(0x20001914,&local_30,param_3);
    FUN_080207e4(4,"Oneline TX:",&local_30,param_3,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/oneline/oneline_cfg.c"
                 ,0x220);
  }
  return;
}
