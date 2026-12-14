// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "RSC %02x%02x%02x%02x%02x%02x%02x%02x is likel…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040148
// 地址：0x40148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00040148(int param_1,char *param_2)

{
  undefined4 uVar1;

  if ((((param_2[5] != '\0') && (*param_2 == '\0')) || (param_2[6] != '\0')) ||
     (uVar1 = 0, param_2[7] != '\0')) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                 "RSC %02x%02x%02x%02x%02x%02x%02x%02x is likely bogus, using 0",*param_2,param_2[1]
                 ,param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],param_2[7]);
    uVar1 = 1;
  }
  return uVar1;
}
