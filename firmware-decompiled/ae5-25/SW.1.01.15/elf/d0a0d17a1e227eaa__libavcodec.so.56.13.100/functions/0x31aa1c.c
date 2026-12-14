// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、SUB168，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031aa1c
// 地址：0x31aa1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031aa1c(int param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined1 *__s;
  undefined1 *puVar6;
  int local_2c;

  iVar5 = 0;
  local_2c = param_1;
  do {
    iVar4 = 0;
    pbVar3 = &__DT_SYMTAB[0xc2].st_info + local_2c;
    do {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0x4110;
      }
      __s = (undefined1 *)(param_1 + iVar4 * 0x10440 + iVar5 + 0x1c80 + iVar2);
      do {
        puVar6 = __s + 0x4110;
        memset(__s,0x80,0x40e0);
        __s = puVar6;
      } while (pbVar3 != puVar6);
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 0x10440;
    } while (iVar4 != 8);
    iVar5 = iVar5 + 0x82224;
    local_2c = local_2c + 0x82224;
  } while (iVar5 != 0x18666c);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x8080808080808080;
  auVar1 = auVar1 << 0x40 | auVar1;
  *(undefined4 *)(param_1 + 0xae0) = *(undefined4 *)auVar1;
  *(undefined4 *)(param_1 + 0xae4) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xae8) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xaec) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)auVar1;
  *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xaf8) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xafc) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  memset((void *)(param_1 + 0xb00),0x80,0x1080);
  return;
}
