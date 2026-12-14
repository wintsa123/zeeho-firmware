// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f40、Failure、FUN_00020e90、FUN_00020f7a，使用字符串 "EAP: EAP entering state FAILURE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096138
// 地址：0x96138
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096138(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  if ((param_2 == 0) || (*param_1 != 0xe)) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    FUN_000204c8(2,"EAP: EAP entering state FAILURE");
  }
  *param_1 = 0xe;
  FUN_00020f40(param_1[0xb]);
  iVar1 = param_1[0x1b];
  FUN_000204c8(2,"EAP: Building EAP-Failure (id=%d)",(char)iVar1);
  iVar2 = FUN_00020e90(4);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_00020f7a(iVar2,4);
    *puVar3 = 4;
    puVar3[1] = (char)iVar1;
    puVar3[2] = 0;
    puVar3[3] = 4;
  }
  param_1[0xb] = iVar2;
  FUN_00020f40(param_1[0x1e]);
  param_1[0x1e] = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 1;
  FUN_00020a34(*(undefined4 *)(param_1[0x39] + 4),3,
               "CTRL-EVENT-EAP-FAILURE %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((int)param_1 + 0x181),*(undefined1 *)((int)param_1 + 0x182),
               *(undefined1 *)((int)param_1 + 0x183),(char)param_1[0x61],
               *(undefined1 *)((int)param_1 + 0x185),*(undefined1 *)((int)param_1 + 0x186));
  return;
}
