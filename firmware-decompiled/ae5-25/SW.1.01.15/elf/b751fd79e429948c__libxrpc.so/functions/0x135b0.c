// 功能：实现 transform：转换、编码或序列化数据；调用 Callee::transform、malloc、LogPrint、exit，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：transform
// 地址：0x135b0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Callee::transform(unsigned char*, unsigned int, unsigned int*) */

undefined4 * Callee::transform(uchar *param_1,uint param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_r3;

  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Callee.cpp","transform",0x12,
             "NULL != data\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/Callee.cpp","transform",0x13,
           "should never be here.\n");
  *puVar1 = 0xffffffff;
  puVar1[1] = 8;
  *in_r3 = 0x10;
  return puVar1;
}
