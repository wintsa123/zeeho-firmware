// 功能：实现 sdio_hw_info_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_hw_info_88xx
// 地址：0xc70c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_hw_info_88xx(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","sdio_hw_info_88xx");
  if (*(int *)(param_1 + 0x1e0) == 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]SDIO clock:%d, spec:%d\n",param_2[1],
               *param_2);
    if ((uint)param_2[1] < 0xd1) {
      if (0x32 < (uint)param_2[1]) {
        *(undefined1 *)(param_1 + 0x228) = 1;
      }
      cVar1 = *(char *)((int)param_2 + 0x13);
      *(char *)(param_1 + 0x233) = cVar1;
      if (cVar1 == '\0' && 0x32 < (uint)param_2[1]) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,2,
                   "[WARN]SDIO clock:%d, indir access is better\n",param_2[1]);
      }
      *(undefined4 *)(param_1 + 0x224) = param_2[1];
      *(undefined4 *)(param_1 + 0x220) = *param_2;
      *(undefined2 *)(param_1 + 0x230) = *(undefined2 *)(param_2 + 4);
      *(undefined1 *)(param_1 + 0x234) = *(undefined1 *)(param_2 + 5);
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","sdio_hw_info_88xx");
      uVar2 = 0;
    }
    else {
      uVar2 = 0x62;
    }
  }
  else {
    uVar2 = 0x5c;
  }
  return uVar2;
}
