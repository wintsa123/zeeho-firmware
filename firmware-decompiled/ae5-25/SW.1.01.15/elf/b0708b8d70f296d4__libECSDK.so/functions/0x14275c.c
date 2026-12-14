// 功能：实现 utf8ndup_ex：处理相关业务逻辑；调用 malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8ndup_ex
// 地址：0x14275c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8ndup_ex(char *param_1,uint param_2,code *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  size_t __size;
  char cVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0;
  pcVar2 = param_1;
  if (*param_1 == '\0' || param_2 == 0) {
    __size = 1;
    uVar5 = 0;
  }
  else {
    while( true ) {
      pcVar2 = pcVar2 + 1;
      uVar5 = uVar4 + 1;
      if (*pcVar2 == '\0' || param_2 <= uVar5) break;
      uVar4 = uVar5;
    }
    __size = uVar4 + 2;
  }
  if (param_3 == (code *)0x0) {
    puVar1 = malloc(__size);
  }
  else {
    puVar1 = (undefined1 *)(*param_3)(param_4);
  }
  if (puVar1 != (undefined1 *)0x0) {
    cVar3 = *param_1;
    if (!(uVar5 == 0 || cVar3 == '\0')) {
      pcVar2 = puVar1 + -1;
      uVar4 = 0;
      do {
        pcVar2 = pcVar2 + 1;
        *pcVar2 = cVar3;
        uVar4 = uVar4 + 1;
        param_1 = param_1 + 1;
        cVar3 = *param_1;
      } while (cVar3 != '\0' && uVar4 < uVar5);
      puVar1 = puVar1 + uVar4;
    }
    *puVar1 = 0;
  }
  return;
}
