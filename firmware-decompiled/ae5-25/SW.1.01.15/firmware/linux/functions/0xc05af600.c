// 功能：功能未能确认；NAND的传输路径（nand_transfer_oob），调用 mtd_ooblayout_get_databytes、software_udf。
// 名称：nand_transfer_oob
// 地址：0xc05af600
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_transfer_oob(int param_1,void *param_2,uint *param_3,size_t param_4)

{
  code *pcVar1;
  int iVar2;

  if (*param_3 == 1) {
    iVar2 = mtd_ooblayout_get_databytes
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x4f0),param_3[5],param_4);
    if (iVar2 == 0) {
      return (int)param_2 + param_4;
    }
  }
  else if ((*param_3 & 0xfffffffd) == 0) {
    mmiocpy(param_2,(void *)(*(int *)(param_1 + 0x4f0) + param_3[5]),param_4);
    return (int)param_2 + param_4;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc05af616);
  (*pcVar1)();
}
