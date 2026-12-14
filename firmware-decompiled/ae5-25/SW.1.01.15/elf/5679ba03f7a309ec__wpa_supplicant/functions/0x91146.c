// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x110、0xffffffff。
// 名称：FUN_00091146
// 地址：0x91146
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00091146(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (pcVar4 = *(code **)(*(int *)(param_1 + 0x51c) + 0x110), pcVar4 == (code *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    if (*(char *)(iVar3 + 0x33) == '\0') {
      iVar2 = 0;
      if (*(char *)(iVar3 + 0x11) != '\0') {
        iVar2 = iVar3 + 0x11;
      }
    }
    else {
      iVar2 = iVar3 + 0x33;
    }
    uVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x520),param_3,param_4,param_5,iVar2,param_2,param_3
                     );
  }
  return uVar1;
}
