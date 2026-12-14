// 功能：挂载传播遍历中求下一个挂载组节点：若当前 mnt 属于共享组(mnt_group_id 偏移 0x74 非零)且 mnt_share 链表(0x60)非空，返回组内首节点(容器偏移 -0x68)；否则沿父挂载(0x58)与子挂载链表(0x68)向上/向后遍历，跳过与基准 mnt 不同 sb(0x98) 的挂载，回到 origin 时返回 0。
// 名称：next_group
// 地址：0xc04abfb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int next_group(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x74) != 0) && ((int *)(param_1 + 0x60) != *(int **)(param_1 + 0x60))) {
    return *(int *)(param_1 + 0x60) + -0x68;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x58) + -0x58;
    if (*(int *)(param_1 + 0x98) == *(int *)(param_2 + 0x98)) {
LAB_c04ac022:
      if (param_2 == iVar1) {
        return 0;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 != *(int *)(param_1 + 0x58) + 0x10) {
        do {
          param_1 = *(int *)(param_1 + 0x70);
          if (iVar2 != param_1 + 0x60) goto LAB_c04ac01c;
        } while ((*(int *)(param_2 + 0x98) != *(int *)(param_1 + 0x98)) &&
                (iVar2 = *(int *)(param_1 + 0x68), iVar2 != *(int *)(param_1 + 0x58) + 0x10));
        iVar1 = *(int *)(param_1 + 0x58) + -0x58;
        goto LAB_c04ac022;
      }
    }
    param_1 = iVar1;
    if ((*(int *)(param_1 + 0x74) != 0) && ((int *)(param_1 + 0x60) != *(int **)(param_1 + 0x60))) {
      iVar2 = *(int *)(param_1 + 0x60);
LAB_c04ac01c:
      return iVar2 + -0x68;
    }
  } while( true );
}
