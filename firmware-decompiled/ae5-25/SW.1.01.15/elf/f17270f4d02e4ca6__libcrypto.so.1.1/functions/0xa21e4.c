// 功能：实现 NCONF_free_data：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x000a21ea。
// 名称：NCONF_free_data
// 地址：0xa21e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NCONF_free_data(CONF *conf)

{
  if (conf == (CONF *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000a21ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*conf->meth->destroy_data)(conf);
  return;
}
