// 功能：比较 profile 行前缀关键字：校验长度后用 strncmp 匹配 section/property 语法；入参 param_1、param_2、param_3，返回单字节标志/状态。
// 名称：FUN_00549ffa
// 地址：0x549ffa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00549ffa(uint *param_1,int param_2,undefined4 *param_3)

{
  char *__s2;
  int iVar1;
  undefined4 uVar2;
  char *__s1;
  undefined1 auStack_30 [12];
  undefined4 *local_24;
  int local_20;
  uint *local_1c;
  bool local_11;

  local_11 = false;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  if (*(uint *)(param_2 + 4) <= *param_1) {
    __s1 = (char *)param_1[1];
    __s2 = (char *)FUN_00549c88(param_2);
    iVar1 = strncmp(__s1,__s2,*(size_t *)(local_20 + 4));
    local_11 = iVar1 == 0;
  }
  if (local_24 != (undefined4 *)0x0) {
    local_24[1] = local_1c[1];
    if (local_11 == false) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(local_20 + 4);
    }
    *local_24 = uVar2;
  }
  if (local_11 != false) {
    aws_byte_cursor_advance(auStack_30,local_1c,*(undefined4 *)(local_20 + 4));
  }
  return local_11;
}
