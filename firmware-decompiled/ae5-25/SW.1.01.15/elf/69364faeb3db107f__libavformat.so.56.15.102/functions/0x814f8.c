// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000805c8、FUN_000800ec、VectorSignedToFloat、FUN_000800bc，使用字符串 "FCSubscribe"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000814f8
// 地址：0x814f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000814f8(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  uint in_fpscr;
  undefined8 uVar3;
  undefined4 local_40;
  undefined1 auStack_3c [20];
  undefined4 local_28;

  sVar1 = strlen(param_2);
  iVar2 = FUN_000805c8(auStack_3c,3,0x14,0,sVar1 + 0x1b);
  if (-1 < iVar2) {
    local_40 = local_28;
    FUN_000800ec(&local_40,"FCSubscribe");
    iVar2 = *(int *)(param_1 + 0xa0) + 1;
    *(int *)(param_1 + 0xa0) = iVar2;
    uVar3 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_000800bc((int)uVar3,&local_40);
    FUN_000801a0(&local_40);
    FUN_000800ec(&local_40,param_2);
    FUN_00081260(param_1,auStack_3c,1);
  }
  return;
}
