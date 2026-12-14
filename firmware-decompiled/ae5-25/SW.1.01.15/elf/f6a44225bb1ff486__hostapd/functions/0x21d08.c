// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021d08
// 地址：0x21d08
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00021d08(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 != (char *)0x0) {
    if ((((*param_2 == -1) && (param_2[1] == -1)) && (param_2[2] == -1)) &&
       (((param_2[3] == -1 && (param_2[4] == -1)) && (param_2[5] == -1)))) {
      return -1;
    }
    iVar4 = *(int *)(param_1 + 0x24);
    for (iVar3 = 0; iVar4 != iVar3; iVar3 = iVar3 + 1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar3 * 4);
      iVar1 = memcmp(param_2,(void *)(iVar2 + 0x11),6);
      if (iVar1 == 0) {
        return iVar2;
      }
    }
  }
  return 0;
}
