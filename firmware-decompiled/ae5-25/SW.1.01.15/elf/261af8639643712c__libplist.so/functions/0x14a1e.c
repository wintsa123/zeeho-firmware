// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_data、strdup、malloc、memcpy，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00014a1e
// 地址：0x14a1e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00014a1e(int param_1,undefined4 *param_2,undefined4 *param_3,size_t *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  void *__dest;
  size_t sVar3;
  undefined4 uVar4;
  size_t __size;

  if (param_1 != 0) {
    puVar1 = (undefined4 *)plist_get_data();
    uVar4 = puVar1[4];
    *param_2 = uVar4;
    __size = puVar1[2];
    sVar3 = puVar1[3];
    *param_4 = __size;
    param_4[1] = sVar3;
    switch(uVar4) {
    case 0:
      *(undefined1 *)param_3 = *(undefined1 *)puVar1;
      break;
    case 1:
    case 9:
      uVar4 = puVar1[1];
      *param_3 = *puVar1;
      param_3[1] = uVar4;
      break;
    case 2:
    case 6:
      uVar4 = puVar1[1];
      *param_3 = *puVar1;
      param_3[1] = uVar4;
      break;
    case 3:
    case 8:
      pcVar2 = strdup((char *)*puVar1);
      *param_3 = pcVar2;
      break;
    case 7:
      __dest = malloc(__size);
      *param_3 = __dest;
      memcpy(__dest,(void *)*puVar1,__size);
      return;
    }
  }
  return;
}
