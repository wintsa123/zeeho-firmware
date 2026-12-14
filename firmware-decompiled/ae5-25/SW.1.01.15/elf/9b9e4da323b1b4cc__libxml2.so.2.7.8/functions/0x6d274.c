// 功能：实现 xmlInitializeGlobalState：初始化、分配或创建对象并建立所需关联；调用 xmlInitGlobals、xmlMutexLock、initdocbDefaultSAXHandler、inithtmlDefaultSAXHandler、initxmlDefaultSAXHandler，使用字符串 "20708"，并访问全局量 DAT_000d7a30，根据条件分支处理。
// 名称：xmlInitializeGlobalState
// 地址：0x6d274
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlInitializeGlobalState(undefined4 *param_1)

{
  undefined4 uVar1;

  if (DAT_000d7a30 == 0) {
    xmlInitGlobals();
  }
  xmlMutexLock(DAT_000d7a30);
  initdocbDefaultSAXHandler(param_1 + 0x21);
  inithtmlDefaultSAXHandler(param_1 + 0x3d);
  uVar1 = DAT_000d6510;
  param_1[0x60] = 0;
  param_1[0x61] = uVar1;
  param_1[0x62] = DAT_000d6514;
  initxmlDefaultSAXHandler(param_1 + 5,1);
  param_1[1] = 0x9cc55;
  param_1[2] = 0x9cc59;
  param_1[3] = 0x9cc63;
  param_1[4] = 0x9cc6d;
  param_1[100] = DAT_000d7a34;
  param_1[0x59] = free;
  param_1[0x5a] = malloc;
  param_1[0x70] = malloc;
  param_1[0x5c] = realloc;
  param_1[0x5b] = 0x6f55d;
  param_1[0x65] = DAT_000d6518;
  param_1[0x6c] = DAT_000d651c;
  param_1[0x6d] = DAT_000d6550;
  param_1[0x66] = DAT_000d6520;
  param_1[0x67] = DAT_000d7a38;
  param_1[0x68] = DAT_000d7a3c;
  param_1[0x69] = DAT_000d7a40;
  *param_1 = "20708";
  param_1[0x6a] = DAT_000d7a44;
  param_1[0x6b] = DAT_000d7a48;
  param_1[99] = DAT_000d7a4c;
  param_1[0x5d] = DAT_000d6538;
  param_1[0x5e] = DAT_000d7a50;
  param_1[0x5f] = DAT_000d7a54;
  param_1[0x80] = DAT_000d7a58;
  param_1[0x6e] = DAT_000d7a5c;
  param_1[0x6f] = DAT_000d7a60;
  param_1[0x7e] = DAT_000d7a64;
  param_1[0x7f] = DAT_000d7a68;
  memset(param_1 + 0x71,0,0x34);
  xmlMutexUnlock(DAT_000d7a30);
  return;
}
