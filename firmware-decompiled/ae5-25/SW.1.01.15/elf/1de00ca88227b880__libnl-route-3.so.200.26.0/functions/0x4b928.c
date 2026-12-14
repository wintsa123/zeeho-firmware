// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、nla_parse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b928
// 地址：0x4b928
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b928(void *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_3 + 0x20) & 0x40) == 0) {
    memset(param_1,0,(param_2 + 1) * 4);
    return 0;
  }
  uVar1 = nla_parse(param_1,param_2,(*(undefined4 **)(param_3 + 0x6c))[1],
                    **(undefined4 **)(param_3 + 0x6c),param_4);
  return uVar1;
}
