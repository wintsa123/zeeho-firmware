// 功能：实现 halrf_bprf：处理相关业务逻辑；调用 odm_get_rf_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_bprf
// 地址：0xecd92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_bprf(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,byte param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_4 != 0) {
    iVar4 = 0;
    do {
      if (param_5 != 0) {
        puVar3 = (undefined4 *)(param_3 + -4 + iVar4 * 0x10);
        uVar2 = 0;
        do {
          uVar1 = odm_get_rf_reg(param_1,uVar2 & 0xff,*param_2,0xfffff);
          puVar3 = puVar3 + 1;
          *puVar3 = uVar1;
          uVar2 = uVar2 + 1;
        } while (uVar2 != param_5);
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
    } while (param_4 != iVar4);
  }
  return;
}
