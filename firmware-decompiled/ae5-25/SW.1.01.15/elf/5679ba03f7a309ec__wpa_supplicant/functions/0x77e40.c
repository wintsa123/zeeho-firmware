// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077a66、memcmp、FUN_000204c8，使用字符串 "WPS: Skip PBC overlap due to selected Enrolle…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077e40
// 地址：0x77e40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00077e40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *__s1;
  undefined8 uVar3;

  __s1 = (void *)(*(int *)(*param_1 + 4) + 0xa4);
  uVar3 = FUN_00077a66(__s1,param_1,param_3,*param_1,param_4);
  if ((int)uVar3 == 0) {
    iVar1 = memcmp(__s1,(void *)((int)((ulonglong)uVar3 >> 0x20) + 0x2b4),6);
    uVar2 = 0;
    if (iVar1 == 0) {
      FUN_000204c8(2,"WPS: Skip PBC overlap due to selected Enrollee match");
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
