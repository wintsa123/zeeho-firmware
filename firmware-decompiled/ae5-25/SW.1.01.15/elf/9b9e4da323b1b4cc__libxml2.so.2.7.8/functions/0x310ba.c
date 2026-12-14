// 功能：实现 xmlCheckVersion：检查条件或比较数据并返回判断结果；调用 xmlInitParser、__xmlGenericError、__xmlGenericErrorContext、fprintf，使用字符串 "Fatal: program compiled against libxml %d usi…"，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：xmlCheckVersion
// 地址：0x310ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCheckVersion(int param_1)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;

  xmlInitParser();
  if (9999 < param_1 - 20000U) {
    puVar1 = (undefined4 *)__xmlGenericError(param_1 * 0x68db8bad);
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*UNRECOVERED_JUMPTABLE)
              (*puVar1,"Fatal: program compiled against libxml %d using libxml %d\n",param_1 / 10000
               ,2);
    fprintf(stderr,"Fatal: program compiled against libxml %d using libxml %d\n",param_1 / 10000,2);
  }
  if (param_1 < 0x5140) {
    return;
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  UNRECOVERED_JUMPTABLE = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00031138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*puVar1,"Warning: program compiled against libxml %d using older %d\n",param_1 / 100,
             0xcf);
  return;
}
