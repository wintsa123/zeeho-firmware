// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp、FUN_00073194、FUN_0009ec58，使用字符串 "any"，根据条件分支处理，返回处理结果。
// 名称：FUN_000a016c
// 地址：0xa016c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a016c(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined1 *local_24;
  char *local_20;
  size_t local_1c;
  undefined4 local_18;
  int local_14;

  local_24 = auStack_38;
  local_28 = param_2;
  local_20 = param_4;
  local_1c = strlen(param_4);
  local_18 = param_5;
  local_14 = 0;
  iVar1 = strcmp(param_3,"any");
  if (iVar1 == 0) {
    local_24 = (undefined1 *)0x0;
  }
  else {
    iVar1 = FUN_00073194(param_3,auStack_38);
    if (iVar1 != 0) {
      return -1;
    }
    local_24 = auStack_38;
  }
  iVar1 = FUN_0009ec58(param_1,0x9eb9b,&local_28);
  if (iVar1 < 0) {
    return -1;
  }
  return -(uint)(local_14 == 0);
}
