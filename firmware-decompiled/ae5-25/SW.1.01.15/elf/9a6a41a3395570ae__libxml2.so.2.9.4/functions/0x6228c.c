// 功能：实现 htmlNodeDump：输出日志或调试信息；调用 xmlInitParser、xmlBufFromBuffer、__xmlSimpleError、xmlBufUse、htmlNodeDumpFormatOutput，使用字符串 "allocating HTML output buffer"，根据条件分支处理，读写参数对象字段。
// 名称：htmlNodeDump
// 地址：0x6228c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint htmlNodeDump(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (param_1 != 0 && param_3 != 0) {
    xmlInitParser();
    iVar1 = xmlBufFromBuffer(param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x20);
      if (puVar2 == (undefined4 *)0x0) {
        uVar5 = 0xffffffff;
        __xmlSimpleError(7,2,0,0,"allocating HTML output buffer");
      }
      else {
        *(undefined8 *)(puVar2 + 5) = 0;
        *(undefined8 *)(puVar2 + 6) = 0;
        puVar2[3] = 0;
        puVar2[4] = iVar1;
        puVar2[1] = 0;
        puVar2[2] = 0;
        *puVar2 = 0;
        puVar2[6] = 0;
        iVar3 = xmlBufUse(iVar1);
        htmlNodeDumpFormatOutput(puVar2,param_2,param_3,0,1);
        (*xmlFree)(puVar2);
        iVar4 = xmlBufUse(iVar1);
        uVar5 = iVar4 - iVar3 | iVar4 - iVar3 >> 0x1f;
      }
      xmlBufBackToBuffer(iVar1);
      return uVar5;
    }
  }
  return 0xffffffff;
}
