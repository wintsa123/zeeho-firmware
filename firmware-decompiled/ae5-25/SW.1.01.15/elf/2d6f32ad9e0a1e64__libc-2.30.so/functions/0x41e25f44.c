// 功能：实现 svc_getreq：处理相关业务逻辑；调用 svc_getreqset，包含循环遍历。
// 名称：svc_getreq
// 地址：0x41e25f44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svc_getreq(int __rdfds)

{
  undefined4 *puVar1;
  undefined4 uStack_8c;
  fd_set local_88;

  puVar1 = &uStack_8c;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != local_88.fds_bits + 0x1f);
  local_88.fds_bits[0] = __rdfds;
  svc_getreqset(&local_88);
  return;
}
