// 功能：功能未能确认；可见对 software_udf、drop_buffers 的调用。
// 名称：try_to_free_buffers
// 地址：0xc04b03f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int try_to_free_buffers(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int aiStack_14 [2];

  aiStack_14[0] = 0;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if ((~*puVar3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b0452);
    (*pcVar1)();
  }
  iVar2 = 0;
  if (-1 < (int)(*param_1 << 0x12)) {
    if (param_1[1] == 0) {
      iVar2 = drop_buffers(param_1,aiStack_14);
    }
    else {
      iVar2 = drop_buffers(param_1,aiStack_14);
      if (iVar2 != 0) {
        cancel_dirty_page(param_1);
      }
    }
    iVar4 = aiStack_14[0];
    if (aiStack_14[0] != 0) {
      do {
        iVar5 = *(int *)(iVar4 + 4);
        free_buffer_head(iVar4);
        iVar4 = iVar5;
      } while (aiStack_14[0] != iVar5);
    }
  }
  return iVar2;
}
