// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015f44、FUN_00014a78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016c98
// 地址：0x16c98
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00016c98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c [2];

  iVar5 = *(int *)(param_1 + 300);
  if (iVar5 == 0) {
    return 0x17;
  }
  iVar4 = *(int *)(iVar5 + 0xc);
  iVar3 = *(int *)(iVar4 + 4) + *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4);
  if (*(char *)(iVar4 + 0x21) == '\0') {
    iVar2 = FUN_00015f44(param_1,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0xe4),iVar2
                         ,iVar3,local_2c,0);
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xe4))
                      (*(undefined4 **)(param_1 + 0xe4),iVar2,iVar3,local_2c);
    iVar2 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0xe4),iVar2,iVar3,uVar1,local_2c[0],
                         local_2c,0);
  }
  if (iVar2 == 0) {
    if ((local_2c[0] == iVar3) || (*(int *)(param_1 + 0x1e0) != 3)) {
      *(undefined1 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + 0x130);
      *(int *)(param_1 + 0x130) = iVar5;
      if (*(char *)(iVar4 + 0x21) == '\0') {
        *(undefined4 *)(param_1 + 0x118) = 0x16951;
        iVar5 = FUN_00015f44(param_1,*(int *)(param_1 + 0x1dc) != 0,*(undefined4 *)(param_1 + 0x90),
                             param_2,param_3,param_4,*(char *)(param_1 + 0x1e4) == '\0');
        return iVar5;
      }
      *(undefined4 *)(param_1 + 0x118) = 0x16b61;
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                        (*(undefined4 **)(param_1 + 0x90),param_2,param_3,local_2c);
      iVar2 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,uVar1,local_2c[0]
                           ,param_4,*(char *)(param_1 + 0x1e4) == '\0');
    }
    else {
      *(int *)(iVar4 + 0xc) = local_2c[0] - *(int *)(iVar4 + 4);
    }
  }
  return iVar2;
}
