// 功能：按类型名创建 qdisc 实例：查找 qdisc_ops（缺失时请求加载 sch_%s 模块），qdisc_alloc 分配，设置句柄（显式或自动生成 0x8000 起的唯一 handle）与类标志，调用 ops->init 初始化；分配 per-CPU 统计、获取 stab、创建 estimator 并加入散列表；失败逐项释放并返回错误码，qdisc 指针通过出参返回。
// 名称：qdisc_create
// 地址：0xc063fe24
// 组件：Linux
// 反编译器：Ghidra 12.2

code * qdisc_create(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                   int param_6,undefined4 *param_7)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  bool bVar13;
  char cVar14;
  byte in_Q;
  undefined1 auStack_38 [20];

  iVar9 = *(int *)(param_6 + 4);
  iVar2 = qdisc_lookup_ops(iVar9);
  if (iVar2 == 0 && iVar9 != 0) {
    uVar5 = nla_strlcpy(auStack_38,iVar9);
    if (uVar5 < 0x10) {
      rtnl_unlock();
      __request_module(1,"sch_%s",auStack_38);
      rtnl_lock();
      iVar2 = qdisc_lookup_ops(iVar9);
      if (iVar2 != 0) {
        pcVar3 = (code *)0xfffffff5;
        module_put(*(undefined4 *)(iVar2 + 0x44));
        goto LAB_c063ff52;
      }
    }
  }
  else if (iVar2 != 0) {
    pcVar3 = (code *)qdisc_alloc(param_2,iVar2);
    if (pcVar3 < (code *)0xfffff001) {
      *(undefined4 *)(pcVar3 + 0x24) = param_4;
      if (param_5 == -0xf) {
        pcVar8 = (code *)0xfffffffe;
        param_5 = -0x10000;
        *(uint *)(pcVar3 + 8) = *(uint *)(pcVar3 + 8) | 2;
LAB_c063fe94:
        *(int *)(pcVar3 + 0x20) = param_5;
        if ((*(code **)(iVar2 + 0x28) == (code *)0x0) ||
           (pcVar8 = (code *)(**(code **)(iVar2 + 0x28))(pcVar3,*(undefined4 *)(param_6 + 8)),
           pcVar8 == (code *)0x0)) {
          if (*(int *)(pcVar3 + 8) << 0x1a < 0) {
            iVar9 = __alloc_percpu_gfp(0xc,1,0x24000c0);
            *(int *)(pcVar3 + 0x40) = iVar9;
            uVar4 = 0;
            if (iVar9 != 0) {
              iVar9 = __alloc_percpu(0x14,4);
              *(int *)(pcVar3 + 0x44) = iVar9;
              if (iVar9 != 0) goto LAB_c063feb0;
LAB_c063ff78:
              uVar4 = *(undefined4 *)(pcVar3 + 0x40);
            }
          }
          else {
LAB_c063feb0:
            if (*(int *)(param_6 + 0x20) != 0) {
              pcVar8 = (code *)qdisc_get_stab();
              if ((code *)0xfffff000 < pcVar8) goto LAB_c063ff78;
              *(code **)(pcVar3 + 0x14) = pcVar8;
            }
            iVar9 = *(int *)(param_6 + 0x14);
            if (iVar9 == 0) {
LAB_c063fefe:
              if ((*(int *)(pcVar3 + 0x24) != -1) && (-1 < *(int *)(pcVar3 + 8) << 0x1e)) {
                qdisc_hash_add_part_0(pcVar3);
              }
              return pcVar3;
            }
            if (-1 < *(int *)(pcVar3 + 8) << 0x1c) {
              pcVar8 = pcVar3;
              if (((*(int *)(pcVar3 + 0x24) != -1) && (-1 < *(int *)(pcVar3 + 8) << 0x1e)) &&
                 ((param_3 == 0 || (-1 < *(int *)(param_3 + 8) << 0x1c)))) {
                pcVar8 = *(code **)(*(int *)(pcVar3 + 0x2c) + 8);
                iVar9 = rtnl_is_locked();
                if (iVar9 == 0) {
                  printk(&DAT_c0783e04,"include/net/sch_generic.h",0x140);
                  dump_stack();
                }
                iVar9 = *(int *)(param_6 + 0x14);
              }
              pcVar8 = (code *)gen_new_estimator(pcVar3 + 0x58,*(undefined4 *)(pcVar3 + 0x40),
                                                 pcVar3 + 0x30,0,pcVar8 + 100,iVar9);
              if (pcVar8 == (code *)0x0) goto LAB_c063fefe;
              goto LAB_c063ff78;
            }
            uVar4 = *(undefined4 *)(pcVar3 + 0x40);
            pcVar8 = (code *)0xffffffa1;
          }
          free_percpu(uVar4);
          free_percpu(*(undefined4 *)(pcVar3 + 0x44));
          qdisc_put_stab(*(undefined4 *)(pcVar3 + 0x14));
          pcVar7 = *(code **)(iVar2 + 0x30);
          bVar13 = pcVar7 == (code *)0x0;
          cVar14 = bVar13;
          pcVar1 = pcVar7;
        }
        else {
          pcVar7 = *(code **)(iVar2 + 0x30);
          bVar13 = pcVar7 == (code *)0x0;
          cVar14 = false;
          pcVar1 = pcVar8;
        }
        cVar12 = '\0';
        cVar11 = '\x01';
        cVar10 = (int)pcVar1 < 0;
        if (!bVar13) {
          cVar12 = '\0';
          cVar11 = '\x01';
          (*pcVar7)(pcVar3);
        }
      }
      else {
        pcVar8 = (code *)0xfffffffe;
        if (param_5 != 0) {
LAB_c063fe84:
          if (*(uint *)(param_1 + 0x22c) < 2) {
            *(uint *)(pcVar3 + 8) = *(uint *)(pcVar3 + 8) | 0x10;
          }
          goto LAB_c063fe94;
        }
        iVar9 = 0x8000;
        do {
          bVar13 = DAT_c082f8e8 == -0x20000;
          DAT_c082f8e8 = DAT_c082f8e8 + 0x10000;
          if (bVar13) {
            DAT_c082f8e8 = -0x80000000;
          }
          param_5 = DAT_c082f8e8;
          iVar6 = qdisc_lookup(param_1,DAT_c082f8e8);
          cVar11 = true;
          cVar12 = false;
          if (iVar6 == 0) {
            cVar14 = true;
            if (param_5 != 0) {
              pcVar8 = (code *)0xfffffff4;
              goto LAB_c063fe84;
            }
            break;
          }
          _cond_resched();
          cVar11 = iVar9 != 0;
          cVar12 = SBORROW4(iVar9,1);
          iVar9 = iVar9 + -1;
          cVar14 = iVar9 == 0;
        } while (!(bool)cVar14);
        cVar10 = '\0';
        pcVar8 = (code *)0xfffffff4;
      }
      disableIRQinterrupts();
      **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
      kfree((int)pcVar3 - *(int *)(pcVar3 + 0x90),
            (uint)(byte)(cVar10 << 4 | cVar14 << 3 | cVar11 << 2 | cVar12 << 1 | in_Q) << 0x1b);
      pcVar3 = pcVar8;
    }
    module_put(*(undefined4 *)(iVar2 + 0x44));
    goto LAB_c063ff52;
  }
  pcVar3 = (code *)0xfffffffe;
LAB_c063ff52:
  *param_7 = pcVar3;
  return (code *)0x0;
}
