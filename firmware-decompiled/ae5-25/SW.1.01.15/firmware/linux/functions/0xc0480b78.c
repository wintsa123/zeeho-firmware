// 功能：系统调用 395，检查标志及权限位，合规参数在取得并释放写锁后仍返回 -28，不合规参数返回 -22。
// 名称：sys_pkey_alloc
// 地址：0xc0480b78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_pkey_alloc(int param_1,uint param_2)

{
  undefined1 auStack_88 [128];

  if ((param_2 & 0xfffffffc) == 0 && param_1 == 0) {
    down_write(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x38);
    up_write(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x38);
    return 0xffffffe4;
  }
  return 0xffffffea;
}
