// 功能：实现 xmlBufNodeDump：输出日志或调试信息；调用 xmlInitParser、__xmlSimpleError、xmlBufUse、xmlBufGetAllocationScheme、xmlBufSetAllocationScheme，使用字符串 "creating buffer"，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufNodeDump
// 地址：0xc196c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufNodeDump(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  xmlInitParser();
  iVar1 = -1;
  if (param_3 != 0 && param_1 != 0) {
    puVar2 = (undefined4 *)(*xmlMalloc)(0x20);
    if (puVar2 == (undefined4 *)0x0) {
      __xmlSimpleError(7,2,0,0,"creating buffer");
      iVar1 = -1;
    }
    else {
      *(undefined8 *)(puVar2 + 5) = 0;
      *(undefined8 *)(puVar2 + 6) = 0;
      puVar2[3] = 0;
      puVar2[4] = param_1;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = 0;
      puVar2[6] = 0;
      iVar3 = xmlBufUse(param_1);
      uVar4 = xmlBufGetAllocationScheme(param_1);
      xmlBufSetAllocationScheme(param_1,0);
      xmlNodeDumpOutput(puVar2,param_2,param_3,param_4,param_5,0);
      xmlBufSetAllocationScheme(param_1,uVar4);
      (*xmlFree)(puVar2);
      iVar1 = xmlBufUse(param_1);
      iVar1 = iVar1 - iVar3;
    }
  }
  return iVar1;
}
