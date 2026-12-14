// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b139e0、FUN_41adab00、FUN_41adbac6、FUN_41b14298、FUN_41b174ee，操作全局量 LAB_41b15352，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b152c8
// 地址：0x41b152c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b152c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24 [2];

  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  (**(code **)(*piVar1 + 0x1c))(param_1,piVar1,param_2,param_3,param_4,param_5);
  piVar1 = (int *)FUN_41b139e0();
  FUN_41adab00(local_24,param_1);
  iVar3 = local_24[0];
  do {
    FUN_41adbac6(param_1);
    if (iVar3 == *param_1 + 0x10 + *(int *)(*param_1 + 0xc) * 4) {
      return param_1;
    }
    for (iVar4 = 0; iVar4 < *piVar1; iVar4 = iVar4 + 1) {
      iVar2 = FUN_41b14298(*(undefined4 *)(piVar1[1] + iVar4 * 4),iVar3);
      if (iVar2 != 0) goto LAB_41b15352;
    }
    local_28 = iVar3;
    FUN_41b174ee(local_24,param_1,&local_28);
    iVar3 = local_24[0] + -4;
LAB_41b15352:
    iVar3 = iVar3 + 4;
  } while( true );
}
