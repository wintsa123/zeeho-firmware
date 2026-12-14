// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0005b4b8，操作全局量 DAT_000c724c、LAB_0005b55e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b54c
// 地址：0x5b54c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005b54c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 < 3) {
    iVar2 = xmlStrEqual(param_2,&DAT_000c724c);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x20);
      goto LAB_0005b55e;
    }
    *(undefined4 *)(param_1 + 0x20) = 3;
  }
  else {
LAB_0005b55e:
    if (9 < iVar2) goto LAB_0005b562;
  }
  iVar2 = xmlStrEqual(param_2,&DAT_000c95c4);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x20) = 10;
  }
LAB_0005b562:
  iVar2 = *(int *)(param_1 + 0xbc);
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar2 < iVar1) {
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  else {
    *(int *)(param_1 + 0xc0) = iVar1 << 1;
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xc4),iVar1 << 3);
    *(int *)(param_1 + 0xc4) = iVar1;
    if (iVar1 == 0) {
      FUN_0005b4b8(param_1,0);
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xbc);
  }
  *(undefined4 *)(iVar1 + iVar2 * 4) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  *(int *)(param_1 + 0xbc) = iVar2 + 1;
  return iVar2;
}
