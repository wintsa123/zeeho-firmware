// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_00040854、FUN_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043e38
// 地址：0x43e38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00043e38(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  iVar3 = *(int *)(iVar1 + 0x38);
  iVar1 = FUN_00040854(*(undefined4 *)(iVar1 + 0x48));
  if ((iVar1 == 0) &&
     (*(uint *)(iVar3 + (param_2 + 9) * 4) =
           param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
           param_3 >> 0x18, param_2 == 7)) {
    *(char *)(iVar2 + 0x12) = (char)param_3;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f6d0(param_1);
  }
  return iVar1;
}
