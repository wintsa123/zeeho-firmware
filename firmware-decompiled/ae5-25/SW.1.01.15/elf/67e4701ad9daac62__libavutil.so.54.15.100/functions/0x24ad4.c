// 功能：实现 av_memcpy_backptr：处理相关业务逻辑；调用 memset、memcpy，操作全局量 LAB_00024b7c、LAB_00017910，根据条件分支处理，包含循环遍历。
// 名称：av_memcpy_backptr
// 地址：0x24ad4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_memcpy_backptr(uint *param_1,size_t param_2,size_t param_3)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  size_t sVar8;
  uint *puVar9;
  uint *puVar10;

  if (param_2 == 0) {
    return;
  }
  puVar9 = (uint *)((int)param_1 - param_2);
  if (param_2 == 1) {
    memset(param_1,(int)*(undefined1 *)((int)param_1 + -1),param_3);
    return;
  }
  if (param_2 == 2) {
    uVar2 = *(undefined2 *)((int)param_1 + -2);
    if (3 < (int)param_3) {
      uVar4 = param_3 - 4 >> 2;
      puVar9 = param_1;
      do {
        puVar10 = puVar9 + 1;
        *puVar9 = CONCAT22(uVar2,uVar2);
        puVar9 = puVar10;
      } while (puVar10 != param_1 + uVar4 + 1);
      param_3 = (param_3 - 4) + uVar4 * -4;
      param_1 = param_1 + uVar4 + 1;
    }
    if (param_3 != 0) {
      if ((int)param_3 < 3) {
        *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + -2);
        if (param_3 != 1) {
          puVar9 = (uint *)((int)param_1 + 2);
          *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_1 + -1);
          if (param_3 == 2) {
            return;
          }
          goto LAB_00024b7c;
        }
      }
      else {
        *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + -2);
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_1 + -1);
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_1 + -2);
        if (param_3 != 3) {
          puVar9 = param_1 + 1;
          *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_1 + 1);
LAB_00024b7c:
          *(undefined1 *)puVar9 = *(undefined1 *)((int)puVar9 + -2);
          return;
        }
      }
    }
  }
  else if (param_2 == 3) {
    bVar1 = *(byte *)((int)param_1 + -1);
    uVar4 = (uint)*(byte *)((int)param_1 + -2) << 8 | (uint)bVar1 << 0x10;
    uVar3 = uVar4 | *(byte *)((int)param_1 + -3);
    uVar5 = uVar3 | (uint)*(byte *)((int)param_1 + -3) << 0x18;
    uVar4 = uVar3 << 0x10 | uVar4 >> 8;
    for (; 0xb < (int)param_3; param_3 = param_3 - 0xc) {
      *param_1 = uVar5;
      param_1[1] = uVar4;
      param_1[2] = uVar3 << 8 | (uint)bVar1;
      param_1 = param_1 + 3;
    }
    sVar8 = param_3;
    if (3 < (int)param_3) {
      sVar8 = param_3 - 4;
      *param_1 = uVar5;
      if ((int)sVar8 < 4) {
        param_1 = param_1 + 1;
      }
      else {
        param_1[1] = uVar4;
        sVar8 = param_3 - 8;
        param_1 = param_1 + 2;
      }
    }
    if (((sVar8 != 0) && (*(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + -3), sVar8 != 1))
       && (*(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_1 + -2), sVar8 != 2)) {
      *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_1 + -1);
      return;
    }
  }
  else {
    puVar10 = param_1;
    if (param_2 == 4) {
      uVar4 = param_1[-1];
      if (3 < (int)param_3) {
        uVar3 = param_3 - 4 >> 2;
        puVar10 = param_1 + uVar3 + 1;
        do {
          puVar9 = param_1 + 1;
          *param_1 = uVar4;
          param_1 = puVar9;
        } while (puVar9 != puVar10);
        param_3 = (param_3 - 4) + uVar3 * -4;
      }
      if (param_3 != 0) {
        puVar9 = puVar10 + -1;
        goto LAB_00017910;
      }
    }
    else {
      if (0xf < (int)param_3) {
        if ((int)param_2 < (int)param_3) {
          do {
            param_3 = param_3 - param_2;
            puVar10 = (uint *)((int)param_1 + param_2);
            sVar8 = param_2 * 2;
            memcpy(param_1,puVar9,param_2);
            param_1 = puVar10;
            param_2 = sVar8;
          } while ((int)sVar8 < (int)param_3);
        }
LAB_00017910:
        memcpy(puVar10,puVar9,param_3);
        return;
      }
      puVar7 = puVar9;
      if (7 < (int)param_3) {
        param_3 = param_3 - 8;
        puVar7 = puVar9 + 2;
        puVar10 = param_1 + 2;
        *param_1 = *puVar9;
        param_1[1] = puVar9[1];
      }
      puVar6 = puVar10;
      puVar9 = puVar7;
      if (3 < (int)param_3) {
        param_3 = param_3 - 4;
        puVar9 = puVar7 + 1;
        puVar6 = puVar10 + 1;
        *puVar10 = *puVar7;
      }
      puVar7 = puVar6;
      puVar10 = puVar9;
      if (1 < (int)param_3) {
        param_3 = param_3 - 2;
        puVar10 = (uint *)((int)puVar9 + 2);
        puVar7 = (uint *)((int)puVar6 + 2);
        *(short *)puVar6 = (short)*puVar9;
      }
      if (param_3 != 0) {
        *(char *)puVar7 = (char)*puVar10;
      }
    }
  }
  return;
}
