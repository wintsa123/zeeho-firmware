// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDictLookup、xmlErrMemory，使用字符串 "xmlns"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：FUN_000334c4
// 地址：0x334c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000334c4(int *param_1)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x6c) == -0x21124151)) &&
       ((*(int *)(iVar1 + 0x74) != 0 || (*(int *)(iVar1 + 0x78) != 0)))) {
      param_1[0x51] = 1;
    }
    iVar1 = xmlDictLookup(param_1[0x4a],&DAT_000a97db,3);
    param_1[0x4e] = iVar1;
    iVar1 = xmlDictLookup(param_1[0x4a],"xmlns",5);
    param_1[0x4f] = iVar1;
    iVar1 = xmlDictLookup(param_1[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
    param_1[0x50] = iVar1;
    if (((param_1[0x4e] == 0) || (param_1[0x4f] == 0)) || (iVar1 == 0)) {
      xmlErrMemory(param_1,0);
      return;
    }
  }
  return;
}
