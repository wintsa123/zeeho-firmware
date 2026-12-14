// 功能：cpuset 的 read_u64 文件回调：按文件类型枚举（+0x40 的 switch）读取 cpuset 对应标志/字段并通过指针返回，非法类型走 UDF。
// 名称：cpuset_read_u64
// 地址：0xc045bf4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045bf52) */

void cpuset_read_u64(int param_1,int param_2)

{
  code *pcVar1;

  switch(*(undefined4 *)(param_2 + 0x40)) {
  case 0:
    return;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc045bfd0);
    (*pcVar1)();
  case 5:
    return;
  case 6:
    return;
  case 7:
    return;
  case 8:
    return;
  case 10:
    return;
  case 0xb:
    fmeter_update(param_1 + 0x80);
    return;
  case 0xc:
    return;
  case 0xd:
    return;
  }
}
