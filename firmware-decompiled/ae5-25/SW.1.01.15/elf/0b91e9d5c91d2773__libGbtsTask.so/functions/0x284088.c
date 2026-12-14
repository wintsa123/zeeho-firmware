// 功能：实现 sdp_free_primitive：清理、释放相关资源或注销对象；调用 block、sdp_free_upstream_primitive、sdp_free_downstream_primitive、CsrPmemFree，根据条件分支处理。
// 名称：sdp_free_primitive
// 地址：0x284088
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00284100) */

void sdp_free_primitive(ushort *param_1)

{
  uint uVar1;

  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = (uint)*param_1;
  if (uVar1 < 0x743) {
    if (0x73f < uVar1) {
      sdp_free_upstream_primitive();
      return;
    }
    if (uVar1 - 0x700 < 3) {
sdp_free_downstream_primitive:
      sdp_free_downstream_primitive(param_1);
      return;
    }
  }
  else if (uVar1 == 0x800) goto sdp_free_downstream_primitive;
  CsrPmemFree(param_1);
  return;
}
