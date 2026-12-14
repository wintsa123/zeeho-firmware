// 功能：实现 assign：设置、写入或发送数据；调用 std::string::assign、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：assign
// 地址：0x41ccca60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::assign(std::string const&, unsigned int, unsigned int) */

void std::string::assign(string *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint in_r3;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)param_2 + -0xc);
  if (uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::assign",
               param_3,uVar2);
  }
  uVar1 = uVar2 - param_3;
  if (in_r3 <= uVar2 - param_3) {
    uVar1 = in_r3;
  }
  assign(param_1,(char *)(param_3 + *(int *)param_2),uVar1);
  return;
}
