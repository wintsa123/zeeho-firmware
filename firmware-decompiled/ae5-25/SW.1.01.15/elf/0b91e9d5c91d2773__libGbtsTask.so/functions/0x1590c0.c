// 功能：实现 md5_init：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：md5_init
// 地址：0x1590c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void md5_init(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  param_1[4] = 0x98badcfe;
  iVar1 = __stack_chk_guard;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  iVar2 = __stack_chk_guard;
  param_1[5] = 0x10325476;
  param_1[1] = 0;
  *param_1 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
