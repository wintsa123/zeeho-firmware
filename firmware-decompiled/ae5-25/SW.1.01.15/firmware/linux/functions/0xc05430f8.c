// 功能：初始化 FSM 文本搜索算法：校验 flags 与字符集范围，__kmalloc 分配配置结构并 mmiocpy 复制模式、构建状态转移表，失败返回 -EINVAL/-ENOMEM。
// 名称：fsm_init
// 地址：0xc05430f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fsm_init(void *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_2 < 4) || ((param_4 & 2) != 0 || (param_2 & 3) != 0)) {
LAB_c0543102:
    uVar3 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    do {
      if (((0xd < *(ushort *)((int)param_1 + uVar2 * 4)) ||
          (bVar1 = *(byte *)((int)param_1 + uVar2 * 4 + 2), 4 < bVar1)) ||
         ((bVar1 == 4 && (uVar2 != 0 || param_2 >> 2 == 1)))) goto LAB_c0543102;
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_2 >> 2);
    uVar3 = __kmalloc(param_2 + 0x14,param_3 | 0x8000);
    if (uVar3 == 0) {
      uVar3 = 0xfffffff4;
    }
    else if (uVar3 < 0xfffff001) {
      *(uint *)(uVar3 + 0x10) = uVar2;
      *(uint *)(uVar3 + 4) = param_4;
      mmiocpy((void *)(uVar3 + 0x14),param_1,param_2);
      uVar4 = uVar3;
      do {
        uVar5 = uVar4 + 4;
        *(undefined2 *)(uVar4 + 0x14) =
             *(undefined2 *)(&DAT_c06ea800 + (uint)*(ushort *)(uVar4 + 0x14) * 2);
        uVar4 = uVar5;
      } while (uVar3 + uVar2 * 4 != uVar5);
    }
  }
  return uVar3;
}
