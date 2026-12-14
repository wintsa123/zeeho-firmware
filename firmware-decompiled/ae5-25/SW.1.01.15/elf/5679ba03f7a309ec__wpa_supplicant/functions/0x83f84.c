// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00083ec4、FUN_00020a34，使用字符串 "EAP: EAP entering state FAILURE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083f84
// 地址：0x83f84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083f84(int *param_1,int param_2)

{
  if ((param_2 == 0) || (*param_1 != 0xc)) {
    *(undefined1 *)(param_1 + 0x15) = 1;
    FUN_000204c8(2,"EAP: EAP entering state FAILURE");
  }
  *param_1 = 0xc;
  FUN_00083ec4(param_1,2,1);
  FUN_00083ec4(param_1,5,0);
  FUN_00083ec4(param_1,4,1);
  FUN_00020a34(param_1[0x28],3,"CTRL-EVENT-EAP-FAILURE EAP authentication failed");
  param_1[0x33] = 1;
  return;
}
