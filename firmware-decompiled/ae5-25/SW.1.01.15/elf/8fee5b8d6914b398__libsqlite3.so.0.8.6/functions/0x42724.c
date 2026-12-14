// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d338、FUN_00042288、FUN_0004264c、FUN_00032260，操作全局量 DAT_00099410，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042724
// 地址：0x42724
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042724(undefined4 *param_1,uint param_2,byte *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_24 [2];

  if (param_2 < 2) {
    iVar5 = 0;
  }
  else {
    iVar4 = (uint)param_1[9] / 5 + 1;
    iVar5 = FUN_0007d338(param_2 - 2,iVar4,param_3,param_1[9] * -0x33333333);
    iVar4 = iVar4 * iVar5;
    iVar1 = FUN_0007d338(DAT_00099410,param_1[8]);
    iVar5 = iVar4 + 2;
    if (iVar5 == iVar1 + 1) {
      iVar5 = iVar4 + 3;
    }
  }
  iVar1 = FUN_00042288(*param_1,iVar5,local_24,0);
  if (iVar1 == 0) {
    iVar5 = (param_2 - iVar5) * 5;
    iVar4 = iVar5 + -5;
    iVar2 = *(int *)(local_24[0] + 4);
    if (iVar4 < 0) {
      FUN_0004264c();
      iVar1 = FUN_00032260(0xe768);
    }
    else {
      *param_3 = *(byte *)(iVar2 + iVar4);
      if (param_4 != (uint *)0x0) {
        uVar3 = *(uint *)(iVar5 + iVar2 + -4);
        *param_4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
      }
      FUN_0004264c();
      if (4 < *param_3 - 1) {
        iVar5 = FUN_00032260(0xe770);
        return iVar5;
      }
    }
  }
  return iVar1;
}
