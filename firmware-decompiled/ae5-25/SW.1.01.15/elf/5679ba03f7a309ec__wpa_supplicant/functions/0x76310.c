// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_00075f64、FUN_00075f76，使用字符串 "WPS: * Application Extension"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076310
// 地址：0x76310
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00076310(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 != 0) {
    FUN_00020888(2,"WPS:  * Application Extension",*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 4),param_4);
    FUN_00075f64(param_2,0x1058);
    FUN_00075f64(param_2,*(undefined2 *)(*(int *)(param_1 + 0x84) + 4));
    FUN_00075f76(param_2,*(undefined4 *)(*(int *)(param_1 + 0x84) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 0x84) + 4));
  }
  return 0;
}
