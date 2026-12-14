// 功能：释放 IOMMU 池中的地址范围：按 page_shift 换算起始位后调用 bitmap_clear 清除位图占用并更新空闲统计，参数非法时 software_udf 报错。
// 名称：iommu_tbl_range_free
// 地址：0xc054412c
// 组件：Linux
// 反编译器：Ghidra 12.2

void iommu_tbl_range_free
               (uint *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
               uint param_6)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;

  if (param_6 == 0xffffffff) {
    uVar2 = param_1[1];
    uVar3 = param_4 - (uint)(param_3 < *param_1);
    param_6 = param_3 - *param_1 >> (uVar2 & 0xff) | uVar3 << (0x20 - uVar2 & 0xff) |
              uVar3 >> (uVar2 - 0x20 & 0xff);
  }
  if (param_6 < param_1[0x36]) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_1[0x35] & 1;
  }
  if ((uVar2 == 0) &&
     (uVar2 = __udivsi3(param_6,param_1[4],param_1[0x36],0,param_4), param_1[2] <= uVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0544190);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  bitmap_clear(param_1[0x39],param_6,param_5);
  return;
}
