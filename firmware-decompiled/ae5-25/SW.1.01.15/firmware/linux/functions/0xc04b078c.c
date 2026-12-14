// 功能：块文件系统写结束处理：按页内偏移调用 page_zero_new_buffers 清零新分配的部分块，刷新 dcache 后经 __block_commit_write 提交，并返回实际写入长度
// 名称：block_write_end
// 地址：0xc04b078c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint block_write_end(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                    uint param_5,uint param_6,uint *param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  param_3 = param_3 & 0xfff;
  uVar3 = param_6;
  if (param_6 < param_5) {
    if ((int)(param_7[5] << 0x1f) < 0) {
      puVar1 = (uint *)(param_7[5] - 1);
    }
    else {
      puVar1 = param_7;
    }
    if ((int)(*puVar1 << 0x1c) < 0) {
      uVar2 = param_3 + param_6;
    }
    else {
      uVar2 = param_3;
      uVar3 = (*puVar1 & 0xf) >> 3;
    }
    page_zero_new_buffers(param_7,uVar2,param_3 + param_5,param_6,param_4);
  }
  else {
    uVar2 = param_3 + param_6;
  }
  flush_dcache_page(param_7);
  __block_commit_write_constprop_0(param_7,param_3,uVar2);
  return uVar3;
}
