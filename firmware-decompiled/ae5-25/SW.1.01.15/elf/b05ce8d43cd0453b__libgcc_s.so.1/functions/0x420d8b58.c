// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_420d89c0、abort、FUN_420d89bc、FUN_420d9290、FUN_420d89fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420d8b58
// 地址：0x420d8b58
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d8b58(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1 + 0x10))(2,param_1,param_2);
    if (iVar1 != 7) {
      if (iVar1 == 8) {
                    /* WARNING: Subroutine does not return */
        FUN_420d89c0(param_1,param_2);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_420d89bc(0,*(undefined4 *)(param_2 + 0x40));
    uVar2 = FUN_420d9290(param_2 + 4);
  }
  FUN_420d89fc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1);
                    /* WARNING: Subroutine does not return */
  abort();
}
