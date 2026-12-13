// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_00091f40
// 地址：0x91f40
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091f40(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  char *local_1c;

  if (*param_1 == 1) {
    local_1c = param_2;
    uVar1 = FUN_0009d95e(param_1[2],&local_1c,10,param_4,param_1);
    if (((char *)param_1[2] == local_1c) || (*local_1c != '\0')) {
      return 0;
    }
    FUN_0008603c();
    *(undefined8 *)(param_1 + 2) = uVar1;
    *param_1 = 0;
  }
  return 1;
}
