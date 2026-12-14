// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075b20、FUN_000789c4、xmlStrcat、FUN_000764dc、FUN_000768f6，使用字符串 ". "，并访问全局量 DAT_000b1053，根据条件分支处理。
// 名称：FUN_0007bd4c
// 地址：0x7bd4c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007bd4c(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined8 uVar1;
  int local_24 [2];

  local_24[0] = 0;
  if (((param_3 == 0) && (param_4 != 0)) && (*param_1 == 1)) {
    uVar1 = FUN_00075b20(param_4);
    param_3 = (int)uVar1;
    FUN_000789c4(local_24,(int)((ulonglong)uVar1 >> 0x20),0);
    local_24[0] = xmlStrcat(local_24[0],&DAT_000b1053);
  }
  else {
    FUN_000764dc(local_24,param_1,param_3);
  }
  local_24[0] = xmlStrcat(local_24[0],param_5);
  local_24[0] = xmlStrcat(local_24[0],".\n");
  FUN_000768f6(param_1,2,param_2,param_3,0,local_24[0],param_6,param_7,param_8,param_9);
  if (local_24[0] != 0) {
    (*xmlFree)();
  }
  return;
}
