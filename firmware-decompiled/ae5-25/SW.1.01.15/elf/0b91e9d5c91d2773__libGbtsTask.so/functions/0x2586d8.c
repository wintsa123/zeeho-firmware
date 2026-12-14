// 功能：实现 sds_cid_match：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历。
// 名称：sds_cid_match
// 地址：0x2586d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025870e) */

void sds_cid_match(uint param_1)

{
  undefined1 *puVar1;

  puVar1 = sdscon;
  do {
    puVar1 = *(undefined1 **)puVar1;
    if ((undefined4 *)puVar1 == (undefined4 *)0x0) {
      return;
    }
  } while (*(ushort *)((int)puVar1 + 0x10) != param_1);
  sdscb = (undefined4 *)puVar1;
  return;
}
