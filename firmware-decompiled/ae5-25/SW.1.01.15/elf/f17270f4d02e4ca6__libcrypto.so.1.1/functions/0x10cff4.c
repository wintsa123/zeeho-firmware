// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0010cff4
// 地址：0x10cff4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010cff4(int *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(*param_1 + 0x24);
  if (uVar3 < 0xa9) {
    pvVar1 = memset((void *)param_1[3],0,200);
    uVar2 = *(undefined4 *)(*param_1 + 8);
    *(uint *)((int)pvVar1 + 200) = uVar3;
    *(undefined1 *)((int)pvVar1 + 0x17c) = 0x1f;
    *(undefined4 *)((int)pvVar1 + 0xd0) = 0;
    *(undefined4 *)((int)pvVar1 + 0xcc) = uVar2;
    return 1;
  }
  return 0;
}
