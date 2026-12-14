// 功能：读取遍历器的下一个哈希表元素：按当前索引与 salt 计算桶位置并比较哈希，逐项推进索引，桶表变化时重新定位（返回 EAGAIN 语义），遍历结束返回 NULL。
// 名称：rhashtable_walk_next
// 地址：0xc053c948
// 组件：Linux
// 反编译器：Ghidra 12.2

int rhashtable_walk_next(int *param_1)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;

  puVar4 = (uint *)param_1[1];
  puVar7 = (uint *)param_1[5];
  puVar3 = (uint *)param_1[2];
  cVar1 = *(char *)(*param_1 + 0x40);
  if (puVar4 == (uint *)0x0) {
    if ((uint)param_1[6] < *puVar7) goto LAB_c053c9b2;
LAB_c053c978:
    param_1[1] = 0;
    uVar6 = puVar7[9];
    param_1[5] = uVar6;
    iVar5 = 0;
    if (uVar6 != 0) {
      iVar5 = -0xb;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    return iVar5;
  }
  if ((cVar1 == '\0') || (puVar3 = (uint *)puVar3[1], puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)*puVar4;
    uVar6 = (uint)puVar3 & 1;
    puVar4 = puVar3;
    goto LAB_c053c964;
  }
  if ((int)puVar4 << 0x1f < 0) {
    do {
      while( true ) {
        iVar5 = param_1[6];
        param_1[7] = 0;
        param_1[6] = iVar5 + 1U;
        if (*puVar7 <= iVar5 + 1U) goto LAB_c053c978;
LAB_c053c9b2:
        iVar5 = param_1[7];
        puVar4 = (uint *)puVar7[param_1[6] + 10];
        uVar6 = (uint)puVar4 & 1;
        if (((uint)puVar4 & 1) != 0) break;
        puVar2 = puVar4;
        if (cVar1 != '\0') goto joined_r0xc053c9de;
        while (iVar5 != 0) {
          iVar5 = iVar5 + -1;
          while( true ) {
            puVar4 = (uint *)*puVar4;
            uVar6 = (uint)puVar4 & 1;
            if (((uint)puVar4 & 1) != 0) goto LAB_c053c964;
            puVar2 = puVar4;
            if (cVar1 == '\0') break;
joined_r0xc053c9de:
            do {
              puVar3 = puVar2;
              if (iVar5 == 0) goto LAB_c053c9ec;
              puVar3 = (uint *)puVar3[1];
              iVar5 = iVar5 + -1;
              puVar2 = puVar3;
            } while (puVar3 != (uint *)0x0);
          }
        }
LAB_c053c9ec:
        if (((uint)puVar4 & 1) == 0) goto LAB_c053c9f4;
      }
LAB_c053c964:
    } while (uVar6 != 0);
LAB_c053c9f4:
    param_1[1] = (int)puVar4;
    param_1[2] = (int)puVar3;
    param_1[7] = param_1[7] + 1;
    if (cVar1 == '\0') goto LAB_c053c9a2;
  }
  else {
    param_1[2] = (int)puVar3;
    param_1[7] = param_1[7] + 1;
  }
  puVar4 = puVar3;
LAB_c053c9a2:
  return (int)puVar4 - *(int *)(*param_1 + 0x18);
}
