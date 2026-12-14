// 功能：实现 node_iterator_create：初始化、分配或创建对象并建立所需关联；调用 malloc、node_iterator_bind，根据条件分支处理，返回处理结果。
// 名称：node_iterator_create
// 地址：0x16eb8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 * node_iterator_create(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = malloc(0x40);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0xc] = 0;
    *puVar2 = 0;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar1;
    puVar2[6] = 0;
    puVar2[7] = uVar1;
    puVar2[8] = node_iterator_next;
    puVar2[9] = node_iterator_bind;
    if (param_1 != 0) {
      node_iterator_bind(puVar2,param_1);
    }
  }
  return puVar2;
}
