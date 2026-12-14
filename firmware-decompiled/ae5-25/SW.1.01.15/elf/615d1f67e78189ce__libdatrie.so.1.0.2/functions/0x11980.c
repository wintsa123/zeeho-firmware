// 功能：实现 trie_save：设置、写入或发送数据；调用 fopen、FUN_00011e4c、FUN_00010dc0、FUN_0001157c、fclose，使用字符串 "w+"，根据条件分支处理，返回处理结果。
// 名称：trie_save
// 地址：0x11980
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 trie_save(undefined4 *param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;

  __stream = fopen(param_2,"w+");
  if (__stream == (FILE *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00011e4c(*param_1,__stream);
  if (((iVar1 == 0) && (iVar1 = FUN_00010dc0(param_1[1],__stream), iVar1 == 0)) &&
     (iVar1 = FUN_0001157c(param_1[2],__stream), iVar1 == 0)) {
    param_1[3] = 0;
    return 0;
  }
  fclose(__stream);
  return 0xffffffff;
}
