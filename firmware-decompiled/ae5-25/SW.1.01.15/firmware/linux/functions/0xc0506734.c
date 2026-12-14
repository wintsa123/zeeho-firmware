// 功能：把 scatterwalk 游标向前推进指定字节数：跳过完整 sg 项，部分偏移时新建两项的 sg 表并截断长度，末尾返回游标。
// 名称：scatterwalk_ffwd
// 地址：0xc0506734
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * scatterwalk_ffwd(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_3 != 0) {
    do {
      if (param_3 < param_2[2]) {
        sg_init_table(param_1,2);
        uVar1 = param_2[2];
        uVar2 = param_2[1];
        *param_1 = *param_1 & 3 | *param_2 & 0xfffffffc;
        param_1[1] = param_3 + uVar2;
        param_1[2] = uVar1 - param_3;
        uVar1 = sg_next(param_2);
        if (uVar1 == 0) {
          *param_1 = *param_1 & 0xfffffffe | 2;
          return param_1;
        }
        param_1[6] = 0;
        param_1[4] = uVar1 & 0xfffffffc | 1;
        param_1[5] = 0;
        return param_1;
      }
      param_3 = param_3 - param_2[2];
      param_2 = (uint *)sg_next(param_2);
    } while (param_3 != 0);
  }
  return param_2;
}
