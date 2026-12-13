// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：iov_iter_pipe.part.0
// 地址：0xc053b60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_pipe_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc053b60c);
  (*pcVar1)();
}
