// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup、FUN_00052dec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053e6c
// 地址：0x53e6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00053e6c(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *local_1c;

  local_1c = (char *)*param_2;
  do {
    if (*local_1c != '/') {
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0x18) != 0) {
          (*xmlFree)();
        }
        pcVar2 = (char *)*param_2;
        if (pcVar2 == local_1c) {
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        else if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar3 = xmlURIUnescapeString(pcVar2,(int)local_1c - (int)pcVar2);
          *(undefined4 *)(param_1 + 0x18) = uVar3;
        }
        else {
          uVar3 = xmlStrndup();
          *(undefined4 *)(param_1 + 0x18) = uVar3;
        }
      }
      *param_2 = local_1c;
      return 0;
    }
    local_1c = local_1c + 1;
    iVar1 = FUN_00052dec(&local_1c,0);
  } while (iVar1 == 0);
  return iVar1;
}
