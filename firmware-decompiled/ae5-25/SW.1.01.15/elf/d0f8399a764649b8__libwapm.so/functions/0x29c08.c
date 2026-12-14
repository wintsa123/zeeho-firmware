// 功能：实现 WebRtcSpl_Resample44khzTo32khz：处理相关业务逻辑；调用 FUN_00029988，操作全局量 DAT_00044cba、DAT_00044ccc，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample44khzTo32khz
// 地址：0x29c08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample44khzTo32khz(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = param_2;
  iVar5 = param_3;
  for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
    *piVar3 = *(int *)(param_1 + 0xc) * 0x8000 + 0x4000;
    piVar3[4] = *(int *)(param_1 + 0x34) * 0x7e +
                *(int *)(param_1 + 0x30) * -0x2c8 +
                *(int *)(param_1 + 0x2c) * 0x931 +
                *(int *)(param_1 + 0x28) * -0x1866 +
                *(int *)(param_1 + 0x24) * 0x54bb +
                *(int *)(param_1 + 0x20) * 0x48ab +
                *(int *)(param_1 + 0x1c) * -0xf17 +
                *(int *)(param_1 + 0x18) * 0x3ce + *(int *)(param_1 + 0x14) * -0x9c + 0x4000;
    FUN_00029988(param_1,param_1 + 0x44,&DAT_00044cba,piVar3 + 1,piVar3 + 7,param_2,iVar5);
    FUN_00029988(param_1 + 8,param_1 + 0x3c,&DAT_00044ccc,piVar3 + 2,piVar3 + 6);
    iVar2 = param_1 + 0x38;
    iVar1 = param_1 + 0xc;
    param_1 = param_1 + 0x2c;
    FUN_00029988(iVar1,iVar2,&DAT_00044cde,piVar3 + 3,piVar3 + 5);
    piVar3 = piVar3 + 8;
  }
  return;
}
