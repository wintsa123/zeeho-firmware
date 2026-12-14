// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "Attribute %s redefined "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000363a0
// 地址：0x363a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000363a0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xac) == -1)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = 0x2a;
  }
  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,param_1,0,1,0x2a,3,0,0,param_3,0,0,0,0,"Attribute %s redefined\n",param_3)
    ;
  }
  else {
    __xmlRaiseError(0,0,0,param_1,0,1,0x2a,3,0,0,param_2,param_3,0,0,0,"Attribute %s:%s redefined\n"
                    ,param_2,param_3);
  }
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0xc) = 0, *(int *)(param_1 + 0x120) == 0)) {
    *(undefined4 *)(param_1 + 0xd4) = 1;
  }
  return;
}
