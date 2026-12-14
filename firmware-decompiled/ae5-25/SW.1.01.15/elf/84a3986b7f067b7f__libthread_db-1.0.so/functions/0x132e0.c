// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000130e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000132e0
// 地址：0x132e0
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int FUN_000132e0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint *param_5
                ,uint param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000130e4();
  if (iVar1 == 0) {
    iVar2 = *param_2;
    if (iVar2 == 0x8000000 || iVar2 == 8) {
      *(char *)param_5 = (char)param_6;
    }
    else if (iVar2 == 0x20) {
      *param_5 = param_6;
    }
    else if (iVar2 == 0x40) {
      iVar1 = 0xe;
    }
    else {
      if (iVar2 != 0x20000000) {
        if (iVar2 == 0x40000000) {
          iVar1 = 0xe;
        }
        else {
          iVar1 = 0xf;
        }
        return iVar1;
      }
      *param_5 = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
                 param_6 >> 0x18;
    }
  }
  return iVar1;
}
