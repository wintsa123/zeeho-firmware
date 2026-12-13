// 功能：创建 page_buffers。
// 名称：create_page_buffers
// 地址：0xc04b06c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int create_page_buffers(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;

  if (param_1[5] << 0x1f < 0) {
    piVar2 = (int *)(param_1[5] + -1);
  }
  else {
    piVar2 = param_1;
  }
  if (-1 < *piVar2 << 0x1f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b06f4);
    (*pcVar1)();
  }
  if (-1 < *param_1 << 0x14) {
    create_empty_buffers(param_1,1 << (*(uint *)(param_2 + 0x54) & 0xff));
  }
  if (-1 < *param_1 << 0x14) {
                    /* WARNING: Subroutine does not return */
    set_bh_page_part_0();
  }
  return param_1[7];
}
