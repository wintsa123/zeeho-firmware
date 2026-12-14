// 功能：实现 xmlXPathWrapNodeSet：设置、写入或发送数据；调用 FUN_00067294，使用字符串 "creating node set object "，根据条件分支处理，返回处理结果。
// 名称：xmlXPathWrapNodeSet
// 地址：0x6b124
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathWrapNodeSet(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00067294("creating node set object\n");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = 0;
    puVar2[3] = uVar1;
    puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[6] = 0;
    puVar2[7] = uVar1;
    puVar2[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[10] = 0;
    puVar2[0xb] = uVar1;
    *puVar2 = 1;
    puVar2[1] = param_1;
  }
  return puVar2;
}
