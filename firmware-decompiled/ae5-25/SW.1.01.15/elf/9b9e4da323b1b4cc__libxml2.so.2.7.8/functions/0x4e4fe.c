// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlGetDtdQElementDesc、xmlGetDtdElementDesc、FUN_0004bf50，使用字符串 "No declaration for element %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e4fe
// 地址：0x4e4fe
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0004e4fe(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (param_2 == 0) {
    iVar2 = 0;
  }
  else if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 8);
    iVar2 = 0;
    if (iVar1 != 0) {
      *param_4 = 0;
      if ((*(int *)(param_3 + 0x24) != 0) &&
         (iVar2 = *(int *)(*(int *)(param_3 + 0x24) + 0xc), iVar2 != 0)) {
        iVar1 = xmlGetDtdQElementDesc(*(undefined4 *)(param_2 + 0x2c),iVar1,iVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
        if ((*(int *)(param_2 + 0x30) != 0) &&
           (iVar2 = xmlGetDtdQElementDesc
                              (*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),iVar2),
           iVar2 != 0)) {
          *param_4 = 1;
          return iVar2;
        }
      }
      iVar2 = xmlGetDtdElementDesc(*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 8));
      if (iVar2 == 0) {
        if ((*(int *)(param_2 + 0x30) == 0) ||
           (iVar1 = xmlGetDtdElementDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8)),
           iVar1 == 0)) {
          FUN_0004bf50(param_1,param_3,0x216,"No declaration for element %s\n",
                       *(undefined4 *)(param_3 + 8),0,0);
        }
        else {
          *param_4 = 1;
          iVar2 = iVar1;
        }
      }
    }
  }
  return iVar2;
}
