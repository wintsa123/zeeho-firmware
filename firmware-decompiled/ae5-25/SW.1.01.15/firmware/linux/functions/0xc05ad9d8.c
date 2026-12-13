// 功能：功能未能确认；NAND的检查路径（nand_check_erased_ecc_chunk），调用 nand_check_erased_buf。
// 名称：nand_check_erased_ecc_chunk
// 地址：0xc05ad9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_check_erased_ecc_chunk
              (void *param_1,size_t param_2,void *param_3,size_t param_4,void *param_5,
              size_t param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = nand_check_erased_buf(param_1,param_2,param_7);
  iVar3 = iVar1;
  if (-1 < iVar1) {
    iVar2 = nand_check_erased_buf(param_3,param_4,param_7 - iVar1);
    if (iVar2 < 0) {
      iVar3 = iVar2;
    }
    else {
      iVar3 = nand_check_erased_buf(param_5,param_6,(param_7 - iVar1) - iVar2);
      if (-1 < iVar3) {
        if ((iVar1 != 0) && (param_2 != 0)) {
          mmioset(param_1,0xff,param_2);
        }
        if ((iVar2 != 0) && (param_4 != 0)) {
          mmioset(param_3,0xff,param_4);
        }
        if ((iVar3 != 0) && (param_6 != 0)) {
          mmioset(param_5,0xff,param_6);
        }
        iVar3 = iVar1 + iVar2 + iVar3;
      }
    }
  }
  return iVar3;
}
