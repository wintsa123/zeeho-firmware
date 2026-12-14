// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0001dae8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000265fc
// 地址：0x265fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000265fc(undefined4 *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  char *local_18;
  uint local_14;

  if (param_3 != (char *)0x0) {
    local_18 = param_3;
    sVar1 = strlen(param_3);
    local_14 = sVar1 & 0x3fffffff;
    if ((local_14 != 0) && (iVar2 = FUN_0001dae8(*param_1,0x35,&local_18,0), iVar2 != 0)) {
      *(int *)(iVar2 + 0xc) = param_2;
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x1100;
      return iVar2;
    }
  }
  return param_2;
}
