// 功能：实现 mmc_app_send_scr：设置、写入或发送数据；调用 memset、software_udf、mmc_app_cmd、kmem_cache_alloc、sg_init_one，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_app_send_scr
// 地址：0x16e6c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_app_send_scr(int *param_1,uint *param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [4];
  undefined4 *local_b0;
  undefined1 *local_ac;
  undefined4 local_80;
  int local_7c;
  undefined4 local_68;
  int local_60;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined1 *local_20;

  memset(auStack_b4,0,0x34);
  memset(&local_80,0,0x34);
  memset(auStack_4c,0,0x34);
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (uint *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16f32);
    (*pcVar1)();
  }
  local_7c = mmc_app_cmd(*param_1,param_1);
  if (local_7c == 0) {
    puVar2 = (uint *)kmem_cache_alloc(_DAT_000211e4,0x24000c0);
    if (puVar2 == (uint *)0x0) {
      local_7c = -0xc;
    }
    else {
      local_20 = auStack_c4;
      local_44 = 8;
      local_b0 = &local_80;
      local_ac = auStack_4c;
      local_80 = 0x33;
      local_68 = 0xb5;
      local_40 = 1;
      local_28 = 1;
      local_38 = 0x200;
      sg_init_one(local_20,puVar2);
      mmc_set_data_timeout(auStack_4c,param_1);
      mmc_wait_for_req(*param_1,auStack_b4);
      uVar3 = puVar2[1];
      *param_2 = *puVar2;
      param_2[1] = uVar3;
      kfree(puVar2);
      local_7c = local_60;
      if ((local_60 == 0) && (local_7c = local_3c, local_3c == 0)) {
        uVar3 = *param_2;
        uVar4 = param_2[1];
        *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        param_2[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        return 0;
      }
    }
  }
  return local_7c;
}
