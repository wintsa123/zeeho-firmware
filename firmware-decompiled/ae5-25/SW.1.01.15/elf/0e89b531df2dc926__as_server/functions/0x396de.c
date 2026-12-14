// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c。
// 名称：FUN_000396de
// 地址：0x396de
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000396de(void)

{
  FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioListener.cpp","~AudioListener",
               0x226,"NULL == m_priv\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
