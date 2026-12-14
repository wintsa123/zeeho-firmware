// 功能：创建 kernfs 目录节点：kernfs_new_node(parent,name,mode|S_IFDIR,KERNFS_DIR) 分配；设置私有数据、root 指针和 namespace，调用 kernfs_add_one 挂入父目录；成功返回节点，分配失败返回 -ENOMEM(-12)，挂接失败 kernfs_put 后返回错误码。
// 名称：kernfs_create_dir_ns
// 地址：0xc04cd524
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_create_dir_ns
              (int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = kernfs_new_node(param_1,param_2,param_3 | 0x4000,1);
  iVar4 = -0xc;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0x40) = param_4;
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    *(undefined4 *)(iVar1 + 0x1c) = param_5;
    iVar2 = kernfs_add_one();
    iVar4 = iVar1;
    if (iVar2 != 0) {
      kernfs_put(iVar1);
      return iVar2;
    }
  }
  return iVar4;
}
