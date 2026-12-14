// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000789c4、xmlStrcat、FUN_000768f6，使用字符串 ". "，并访问全局量 DAT_000a9f7e，根据条件分支处理。
// 名称：FUN_00079534
// 地址：0x79534
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00079534(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_28;
  undefined4 local_24 [2];

  local_28 = 0;
  local_24[0] = 0;
  FUN_000789c4(local_24,param_4,0);
  uVar1 = xmlStrcat(local_24[0],&DAT_000a9f7e);
  local_24[0] = uVar1;
  uVar2 = FUN_000789c4(&local_28,param_5,0);
  local_24[0] = xmlStrcat(uVar1,uVar2);
  if (local_28 != 0) {
    (*xmlFree)();
    local_28 = 0;
  }
  local_24[0] = xmlStrcat(local_24[0],&DAT_000b1053);
  local_24[0] = xmlStrcat(local_24[0],param_6);
  local_24[0] = xmlStrcat(local_24[0],".\n");
  FUN_000768f6(param_1,2,param_2,param_3,0,local_24[0],param_7,param_8,param_9,param_10);
  (*xmlFree)(local_24[0]);
  return;
}
