// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000571f4
// 地址：0x571f4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000571f4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  char *__s;
  int iVar4;
  bool bVar5;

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
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = 0;
    uVar2 = 0;
    while( true ) {
      iVar4 = iVar3 + 1;
      __s = (char *)(uVar2 * 10 + param_2);
      bVar5 = *(uint *)(param_2 + 0x20) <= uVar2;
      uVar2 = uVar2 + 1;
      if (bVar5) break;
      __n = strlen(__s);
      if ((9 < __n) || (0x1f < (int)(__n + iVar3))) {
        return 2;
      }
      *(char *)((int)param_1 + iVar3) = (char)__n;
      iVar3 = __n + iVar4;
      memcpy((void *)((int)param_1 + iVar4),__s,__n);
    }
  }
  param_1[9] = iVar3;
  return 0;
}
