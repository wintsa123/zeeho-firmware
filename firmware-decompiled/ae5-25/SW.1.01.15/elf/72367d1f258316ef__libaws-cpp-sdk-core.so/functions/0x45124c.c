// 功能：功能未能确认；可见对 aws_hash_table_find、aws_fatal_assert 的调用。
// 名称：aws_hpack_find_index
// 地址：0x45124c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_hpack_find_index(int param_1,undefined4 param_2,char param_3,undefined1 *param_4)

{
  int *local_14 [2];
  int local_c;

  *param_4 = 0;
  local_14[0] = (int *)0x0;
  if (param_3 != '\0') {
    aws_hash_table_find(&DAT_0068970c,param_2,local_14);
    if (local_14[0] != (int *)0x0) {
      *param_4 = *(int *)(*local_14[0] + 8) != 0;
      return local_14[0][1];
    }
    aws_hash_table_find(param_1 + 0x24,param_2,local_14);
    if (local_14[0] != (int *)0x0) {
      *param_4 = *(int *)(*local_14[0] + 8) != 0;
      goto LAB_00451304;
    }
  }
  aws_hash_table_find(&DAT_00689710,param_2,local_14);
  if (local_14[0] != (int *)0x0) {
    return local_14[0][1];
  }
  aws_hash_table_find(param_1 + 0x28,param_2,local_14);
  if (local_14[0] == (int *)0x0) {
    return 0;
  }
LAB_00451304:
  if (local_14[0] == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b2950,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack.c"
                     ,0xfb);
  }
  if ((uint)local_14[0][1] < *(uint *)(param_1 + 0x18)) {
    local_c = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18);
  }
  else {
    local_c = -*(int *)(param_1 + 0x18);
  }
  local_c = local_14[0][1] + local_c;
  return local_c + 0x3e;
}
