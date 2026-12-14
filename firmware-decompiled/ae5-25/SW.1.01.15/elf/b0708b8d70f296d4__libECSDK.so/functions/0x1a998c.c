// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strncpy、FUN_001954e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a998c
// 地址：0x1a998c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a998c(int param_1,int param_2)

{
  int iVar1;
  char local_218 [255];
  undefined1 local_119;
  char local_118 [255];
  undefined1 local_19;

  local_218[0] = '\0';
  local_218[1] = '\0';
  local_218[2] = '\0';
  local_218[3] = '\0';
  memset(local_218 + 4,0,0xfc);
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  memset(local_118 + 4,0,0xfc);
  if (*(char **)(param_1 + 0x9bc) != (char *)0x0) {
    strncpy(local_218,*(char **)(param_1 + 0x9bc),0x100);
    local_119 = 0;
  }
  if (*(char **)(param_1 + 0x9c0) != (char *)0x0) {
    strncpy(local_118,*(char **)(param_1 + 0x9c0),0x100);
    local_19 = 0;
  }
  iVar1 = FUN_001954e4(param_1,local_218,0,param_2 + 0xf4,0,0);
  if (iVar1 == 0) {
    FUN_001954e4(param_1,local_118,0,param_2 + 0xf8,0,0);
  }
  return;
}
