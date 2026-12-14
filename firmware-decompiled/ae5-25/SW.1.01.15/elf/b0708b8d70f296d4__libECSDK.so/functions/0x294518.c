// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290d48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00294518
// 地址：0x294518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00294518(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  if (*param_3 != 0x31) {
    FUN_00290d48();
    return;
  }
  iVar4 = *(int *)(param_3[2] + 4);
  iVar6 = *(int *)(param_3[2] + 8);
  if (iVar6 != 0) {
    puVar5 = (undefined1 *)(iVar4 + -1);
    iVar2 = *(int *)(param_1 + 0x100);
    do {
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      if (iVar2 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar2 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      *(undefined1 *)(param_1 + iVar2) = uVar1;
      *(undefined1 *)(param_1 + 0x104) = uVar1;
      iVar2 = iVar3;
    } while (puVar5 != (undefined1 *)(iVar6 + iVar4 + -1));
  }
  return;
}
