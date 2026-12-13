// 功能：功能未能确认。
// 名称：anon_pipe_buf_steal
// 地址：0xc0497508
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 anon_pipe_buf_steal(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)*param_2;
  if ((int)(puVar1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(puVar1[5] - 1);
  }
  else {
    puVar2 = puVar1;
  }
  if (puVar2[4] != 1) {
    return 1;
  }
  if ((int)(puVar1[5] << 0x1f) < 0) {
    puVar1 = (uint *)(puVar1[5] - 1);
  }
  *puVar1 = *puVar1 | 1;
  return 0;
}
