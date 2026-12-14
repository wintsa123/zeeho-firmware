// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00052fc4，使用字符串 "saving URI "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053000
// 地址：0x53000
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00053000(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (*param_2 < 0x100001) {
    iVar2 = *param_2 * 2;
    iVar1 = (*xmlRealloc)(param_1,iVar2 + 1);
    if (iVar1 == 0) {
      FUN_00052fc4("saving URI\n");
    }
    else {
      *param_2 = iVar2;
    }
  }
  else {
    iVar1 = 0;
    FUN_00052fc4("reaching arbitrary MAX_URI_LENGTH limit\n");
  }
  return iVar1;
}
