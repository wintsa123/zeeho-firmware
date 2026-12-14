// 功能：实现 _M_release_buffers：清理、释放相关资源或注销对象；调用 std::pmr::monotonic_buffer_resource::_M_release_buffers，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_release_buffers
// 地址：0x41d28df4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::monotonic_buffer_resource::_M_release_buffers() */

void std::pmr::monotonic_buffer_resource::_M_release_buffers(void)

{
  int in_r0;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;

  pbVar2 = *(byte **)(in_r0 + 0x1c);
  piVar4 = *(int **)(in_r0 + 0x10);
  *(undefined4 *)(in_r0 + 0x1c) = 0;
  while( true ) {
    if (pbVar2 == (byte *)0x0) {
      return;
    }
    pbVar3 = *(byte **)(pbVar2 + 3);
    if (*pbVar2 != (pbVar2[1] | pbVar2[2])) break;
    iVar1 = 1 << (uint)pbVar2[1];
    (**(code **)(*piVar4 + 0xc))(piVar4,pbVar2 + (7 - iVar1),iVar1,1 << (uint)pbVar2[2]);
    pbVar2 = pbVar3;
  }
  return;
}
