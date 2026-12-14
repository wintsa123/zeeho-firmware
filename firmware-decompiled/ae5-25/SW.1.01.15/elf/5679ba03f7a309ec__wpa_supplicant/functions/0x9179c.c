// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624，操作全局量 LAB_000917f6、LAB_000917f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009179c
// 地址：0x9179c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009179c(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,char *param_5,
                 int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_30;
  undefined2 local_2c;

  local_30 = 0xffffffff;
  local_2c = 0xffff;
  if (*(int *)(param_1 + 0x51c) == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x51c) + 0x114) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x520) == 0) {
    return;
  }
  if ((int)((uint)*param_4 << 0x1f) < 0) {
    if ((((*param_4 & param_4[1] & param_4[2] & param_4[3] & param_4[4] & param_4[5]) == 0xff) &&
        (param_6 != 0)) && (*param_5 == '\x04')) goto LAB_000917f6;
  }
  else if (((param_6 != 0) && (*param_5 == '\x04')) &&
          ((iVar1 = FUN_0008b624(param_1,param_4), iVar1 == 0 ||
           (-1 < *(int *)(iVar1 + 0x20) << 0x1e)))) {
LAB_000917f6:
    puVar2 = &local_30;
    goto LAB_000917f8;
  }
  puVar2 = (undefined4 *)(param_1 + 0x11);
LAB_000917f8:
  (**(code **)(*(int *)(param_1 + 0x51c) + 0x114))
            (*(undefined4 *)(param_1 + 0x520),param_2,param_3,param_4,(undefined4 *)(param_1 + 0x11)
             ,puVar2,param_5,param_6,0);
  return;
}
