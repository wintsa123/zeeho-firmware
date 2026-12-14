// 功能：释放 vmap_area 记录：清除 rb_node 并从 vmap_area_list 删除，最后用 call_rcu_sched 延迟释放结构，避免与无锁查找竞争。
// 名称：__free_vmap_area
// 地址：0xc0482938
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __free_vmap_area(uint *param_1)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;

  puVar5 = param_1 + 3;
  if ((uint *)param_1[3] == puVar5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04829d8);
    (*pcVar1)();
  }
  if (_DAT_c084251c != 0) {
    if (param_1[1] < _DAT_c0842520) {
      _DAT_c084251c = 0;
    }
    else if (*param_1 <= *(uint *)(_DAT_c084251c + -0xc)) {
      _DAT_c084251c = rb_prev(puVar5);
    }
  }
  rb_erase(puVar5,&DAT_c0842524);
  uVar2 = param_1[6];
  puVar3 = (uint *)param_1[7];
  param_1[3] = (uint)puVar5;
  *(uint **)(uVar2 + 4) = puVar3;
  *puVar3 = uVar2;
  uVar2 = param_1[1];
  uVar4 = _DAT_c0842508 + 0x800000;
  param_1[7] = 0x200;
  if (0xff800000 < uVar2 || uVar2 <= (uVar4 & 0xff800000)) {
    call_rcu_sched(param_1 + 10,0x28);
    return;
  }
  if (uVar2 < _DAT_c0842528) {
    uVar2 = _DAT_c0842528;
  }
  _DAT_c0842528 = uVar2;
  call_rcu_sched(param_1 + 10,0x28);
  return;
}
