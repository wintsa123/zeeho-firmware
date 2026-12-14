// 功能：查询扩展类型是否受支持：先在 DAT_00685268 的 12 字节表项中匹配 param_1，返回表项标志位 0；未命中时遍历配置 +4 的扩展数组，调用 FUN_0052996c 判断，任一命中返回 1。
// 名称：FUN_004d4f70
// 地址：0x4d4f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_004d4f70(int param_1)

{
  int iVar1;
  byte *pbVar2;
  byte local_d;
  int local_c;

  if (param_1 != 0) {
    for (local_c = 0; *(int *)(&DAT_00685268 + local_c * 0xc) != 0; local_c = local_c + 1) {
      if (param_1 == *(int *)(&DAT_0068526c + local_c * 0xc)) {
        return (&DAT_00685270)[local_c * 0xc] & 1;
      }
    }
    pbVar2 = *(byte **)(param_1 + 4);
    if (pbVar2 != (byte *)0x0) {
      for (local_d = 0; local_d < *pbVar2; local_d = local_d + 1) {
        iVar1 = FUN_0052996c(*(undefined4 *)((uint)local_d * 4 + *(int *)(pbVar2 + 4)));
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}
