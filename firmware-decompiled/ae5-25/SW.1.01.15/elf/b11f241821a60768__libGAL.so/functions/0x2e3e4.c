// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_0005554c、DAT_0004ae34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e3e4
// 地址：0x2e3e4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e3e4(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 < 0x6a4) {
    if (param_1 % 100 < *(uint *)(&DAT_0004ae34 + (param_1 / 100) * 8)) {
      iVar1 = (param_1 % 100) * 100 + *(int *)(&DAT_0004ae30 + (param_1 / 100) * 8);
      if (*(uint *)(iVar1 + 4) == param_1) {
        uVar2 = 0;
        *param_2 = iVar1;
        goto LAB_0002e42e;
      }
    }
  }
  uVar2 = 0xfffffff3;
LAB_0002e42e:
  gcoOS_DebugStatus2Name(uVar2);
  DAT_0005554c = DAT_0005554c + 1;
  return uVar2;
}
