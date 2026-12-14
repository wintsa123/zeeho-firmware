// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashLookup、FUN_00092240、xmlStrdup、xmlHashAddEntry、__xmlGenericError，使用字符串 "adding types library "，并访问全局量 DAT_000d7bd4，根据条件分支处理。
// 名称：FUN_000952ac
// 地址：0x952ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_000952ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;

  if ((DAT_000d7bd4 != 0) && (param_1 != 0)) {
    iVar1 = xmlHashLookup(DAT_000d7bd4,param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x1c);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00092240(0,"adding types library\n");
      }
      else {
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[3] = 0;
        puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar3 = xmlStrdup(param_1);
        puVar2[2] = param_2;
        puVar2[5] = param_5;
        puVar2[3] = param_3;
        puVar2[4] = param_4;
        puVar2[6] = param_6;
        *puVar2 = uVar3;
        puVar2[1] = 0;
        iVar1 = xmlHashAddEntry(DAT_000d7bd4,param_1,puVar2);
        if (-1 < iVar1) {
          return 0;
        }
        puVar4 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar4,"Relax-NG types library failed to register \'%s\'\n",param_1);
        FUN_00091e54(puVar2,param_1);
      }
    }
    else {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar2,"Relax-NG types library \'%s\' already registered\n",param_1);
    }
  }
  return 0xffffffff;
}
