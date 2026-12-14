// 功能：实现 __gnu_ashludq3：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。
// 名称：__gnu_ashludq3
// 地址：0x420d3590
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d38d4) */

undefined8 __gnu_ashludq3(uint param_1,int param_2,uint param_3)

{
  undefined8 local_20;

  if ((int)param_3 < 0x40) {
    local_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                        param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    local_20 = 0;
  }
  return local_20;
}
