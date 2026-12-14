// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005726c
// 地址：0x5726c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005726c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  size_t sVar3;
  uint uVar4;
  char *__s;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = uVar1;
  sVar3 = 0;
  if (param_2 != 0) {
    sVar3 = 0;
    for (uVar4 = 0; __s = (char *)(uVar4 * 10 + param_2), uVar4 < *(uint *)(param_2 + 0x20);
        uVar4 = uVar4 + 1) {
      __n = strlen(__s);
      if ((9 < __n) || (0x20 < sVar3 + 2 + __n)) {
        return 2;
      }
      if (sVar3 == 0) {
        iVar2 = 0;
        sVar3 = __n;
      }
      else {
        iVar2 = sVar3 + 1;
        *(undefined1 *)((int)param_1 + sVar3) = 0x2c;
        sVar3 = __n + iVar2;
      }
      memcpy((void *)(iVar2 + (int)param_1),__s,__n);
    }
  }
  *(undefined1 *)((int)param_1 + sVar3) = 0;
  param_1[9] = sVar3;
  return 0;
}
