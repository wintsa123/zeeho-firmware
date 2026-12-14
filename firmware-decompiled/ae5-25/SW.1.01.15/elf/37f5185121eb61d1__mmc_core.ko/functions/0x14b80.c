// 功能：实现 mmc_remove：清理、释放相关资源或注销对象；调用 software_udf、func_0x00014b7c、mmc_remove_card，根据条件分支处理，读写参数对象字段。
// 名称：mmc_remove
// 地址：0x14b80
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_remove(int param_1)

{
  code *pcVar1;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14b98);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00014b7c();
    return;
  }
  mmc_remove_card();
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}
