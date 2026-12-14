// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000573bc、FUN_0001cbb4、FUN_0001b038、FUN_0001cbe8，操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b31c
// 地址：0x1b31c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0001b31c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  bool bVar4;
  int local_2c [2];

  uVar3 = *(byte *)(param_2 + 0x1b3) & 2;
  if ((*(byte *)(param_2 + 0x1b3) & 2) != 0) {
    if (*(byte *)(param_1 + 0xb94) == 0x1f) {
      uVar3 = FUN_000573bc();
      bVar4 = true;
      uVar2 = 0;
      if (uVar3 != 0) {
        return uVar3;
      }
    }
    else if (*(byte *)(param_1 + 0xb94) < 0x1e) {
      uVar2 = 1;
      bVar4 = false;
    }
    else {
      iVar1 = FUN_000573bc();
      uVar2 = 1;
      bVar4 = iVar1 == 0;
    }
    local_2c[0] = 0;
    iVar1 = (*DAT_00075880)(0x54,1);
    if (iVar1 == 0) {
      (*DAT_00075874)();
      return 0x1b;
    }
    *(undefined4 *)(iVar1 + 4) = param_4;
    *(bool *)(iVar1 + 0x2c) = bVar4;
    *(undefined1 *)(iVar1 + 0x48) = uVar2;
    uVar3 = FUN_0001cbb4(local_2c,&DAT_000756cc,iVar1);
    if (uVar3 == 0) {
      FUN_0001b038(*(undefined4 *)(local_2c[0] + 8),param_1);
      iVar1 = local_2c[0];
      (*DAT_00075874)(0);
      FUN_0001cbe8(param_1,param_2,param_3,iVar1);
      return 0;
    }
    (*DAT_00075874)(iVar1);
  }
  return uVar3;
}
