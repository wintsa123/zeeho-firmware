// 功能：实现 avfilter_config_links：处理相关业务逻辑；调用 av_log、linked、config_props，使用字符串 "Not all input and output are properly linked …"，并访问全局量 LAB_00038cb6，根据条件分支处理。
// 名称：avfilter_config_links
// 地址：0x38b1c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_config_links(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x10) + uVar4 * 4);
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        if ((iVar1 == 0) || (piVar3[2] == 0)) {
          av_log(param_1,0x10,"Not all input and output are properly linked (%d).\n",uVar4,param_4);
          return -0x16;
        }
        iVar5 = 0;
        if (*(int *)(iVar1 + 0x18) != 0) {
          iVar5 = **(int **)(iVar1 + 0x10);
        }
        piVar3[0x1a] = 0;
        piVar3[0x1b] = -0x80000000;
        if (piVar3[0x17] == 0) {
          piVar3[0x17] = 1;
          iVar1 = avfilter_config_links();
          if (iVar1 < 0) {
            return iVar1;
          }
          if (*(code **)(piVar3[1] + 0x30) == (code *)0x0) {
            iVar1 = *(int *)(*piVar3 + 0x18);
            if (iVar1 != 1) {
              av_log(*piVar3,0x10,
                     "Source filters and filters with more than one input must set config_props() callbacks on all outputs\n"
                     ,iVar1,param_4);
              return -0x16;
            }
          }
          else {
            iVar1 = (**(code **)(piVar3[1] + 0x30))(piVar3);
            if (iVar1 < 0) {
              av_log(*piVar3,0x10,"Failed to configure output pad on %s\n",
                     *(undefined4 *)(*piVar3 + 8),param_4);
              return iVar1;
            }
          }
          if (piVar3[4] == 0) {
            if ((piVar3[0xe] == 0) && (piVar3[0xf] == 0)) {
              if (iVar5 == 0) {
                piVar3[0xe] = 1;
                piVar3[0xf] = 1000000;
                if ((piVar3[7] == 0) && (piVar3[8] == 0)) {
LAB_00038cb6:
                  piVar3[7] = 1;
                  piVar3[8] = 1;
                }
LAB_00038cc2:
                if ((piVar3[5] == 0) || (piVar3[6] == 0)) {
                  av_log(*piVar3,0x10,
                         "Video source filters must set their output link\'s width and height\n",0,
                         param_4);
                  return -0x16;
                }
                goto LAB_00038bac;
              }
              iVar1 = *(int *)(iVar5 + 0x3c);
              piVar3[0xe] = *(int *)(iVar5 + 0x38);
              piVar3[0xf] = iVar1;
              if ((piVar3[7] == 0) && (piVar3[8] == 0)) goto LAB_00038c4c;
            }
            else {
              if ((piVar3[7] != 0) || (piVar3[8] != 0)) {
                if (iVar5 != 0) goto LAB_00038c64;
                goto LAB_00038cc2;
              }
              if (iVar5 == 0) goto LAB_00038cb6;
LAB_00038c4c:
              iVar1 = *(int *)(iVar5 + 0x20);
              piVar3[7] = *(int *)(iVar5 + 0x1c);
              piVar3[8] = iVar1;
            }
LAB_00038c64:
            if ((piVar3[0x1d] == 0) && (piVar3[0x1e] == 0)) {
              iVar1 = *(int *)(iVar5 + 0x78);
              piVar3[0x1d] = *(int *)(iVar5 + 0x74);
              piVar3[0x1e] = iVar1;
            }
            if (piVar3[5] == 0) {
              piVar3[5] = *(int *)(iVar5 + 0x14);
            }
            if (piVar3[6] == 0) {
              piVar3[6] = *(int *)(iVar5 + 0x18);
            }
          }
          else if (piVar3[4] == 1) {
            if (iVar5 != 0) {
              if ((piVar3[0xe] != 0) || (piVar3[0xf] != 0)) goto LAB_00038bac;
              iVar1 = *(int *)(iVar5 + 0x3c);
              piVar3[0xe] = *(int *)(iVar5 + 0x38);
              piVar3[0xf] = iVar1;
            }
            if ((piVar3[0xe] == 0) && (piVar3[0xf] == 0)) {
              piVar3[0xe] = 1;
              piVar3[0xf] = piVar3[0xc];
            }
          }
LAB_00038bac:
          if ((*(code **)(piVar3[3] + 0x30) != (code *)0x0) &&
             (iVar1 = (**(code **)(piVar3[3] + 0x30))(piVar3), iVar1 < 0)) {
            av_log(piVar3[2],0x10,"Failed to configure input pad on %s\n",
                   *(undefined4 *)(piVar3[2] + 8),param_4);
            return iVar1;
          }
          uVar2 = *(uint *)(param_1 + 0x18);
          piVar3[0x17] = 2;
        }
        else if (piVar3[0x17] == 1) {
          av_log(param_1,0x20,"circular filter chain detected\n",1,param_4);
          return 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return 0;
}
