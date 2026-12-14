// 功能：把上层 OOB 数据按 ecc/ooblayout 布局填充到芯片 OOB 缓冲：拷贝数据字节并把未使用的空闲区清零。
// 名称：nand_fill_oob
// 地址：0xc05aefb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_fill_oob(int param_1,void *param_2,size_t param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;

  if (*(size_t *)(param_1 + 0x1c) != 0) {
    mmioset(*(void **)(param_1 + 0x4f0),0xff,*(size_t *)(param_1 + 0x1c));
  }
  if (*param_4 == 1) {
    iVar2 = mtd_ooblayout_set_databytes
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x4f0),param_4[5],param_3);
    if (iVar2 == 0) {
      return (int)param_2 + param_3;
    }
  }
  else if ((*param_4 & 0xfffffffd) == 0) {
    mmiocpy((void *)(*(int *)(param_1 + 0x4f0) + param_4[5]),param_2,param_3);
    return (int)param_2 + param_3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc05aefd0);
  (*pcVar1)();
}
